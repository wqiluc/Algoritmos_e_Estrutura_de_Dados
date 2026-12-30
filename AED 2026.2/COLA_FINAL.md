<h1 align="center">📌 Cola da Final: AED</h1>

Tudo o que precisa estar na cabeça, numa página só. O código segue o **estilo das provas** (nomes como `proximo_lista`, `raiz_arvore`, `esquerda_arvore`) e foi **compilado e testado**.

> Regra de ouro das provas do Maurício: **"faça todos os tratamentos necessários, não só o caminho feliz"**. Toda função de lista/fila/pilha/árvore começa perguntando: *e se for `NULL`?*

🧭 [1. Lista](#1-lista) · [2. Fila](#2-fila) · [3. Pilha](#3-pilha) · [4. Árvore](#4-arvore) · [5. Sorts](#5-sorts) · [6. Buscas](#6-buscas)

---

<h2 id="1-lista">🔗 1. Lista encadeada</h2>

```cpp
typedef struct No
{
    int valor;
    No* proximo_lista;
} No;
```

| Operação          | Custo    | Ideia                                                  |
|-------------------|----------|--------------------------------------------------------|
| Inserir no início | **O(1)** | `novo->proximo = inicio; inicio = novo`                |
| Inserir no fim    | O(n)     | anda até o último (`proximo == NULL`) e pendura        |
| Remover / buscar  | O(n)     | anda com um ponteiro **anterior** ao nó procurado      |
| Contar / imprimir | O(n)     | `while (atual) { ...; atual = atual->proximo_lista; }` |

### ⚠️ A pegadinha nº 1: mudar a cabeça da lista

Se a função pode **mudar quem é o primeiro nó** (lista vazia, inserir no início, remover o primeiro), ela precisa **devolver a nova cabeça** ou receber o ponteiro **por referência** (`No*&`). Senão a mudança morre dentro da função.

```cpp
// Jeito 1: devolve a cabeça           // Jeito 2: ponteiro por referência
No* inserirFim(No* inicio_lista, ...)   void inserirFim(No*& inicio_lista, ...)
lista = inserirFim(lista, 10);          inserirFim(lista, 10);
```

> 🐛 Isso aconteceu de verdade na sua [Questão 04 da AV1](<exércicios/av1/prova_av1_2026_1/Questao_04_Concatenar_Listas.cpp>): `void inserirFinal(No* lista, ...)` recebe o ponteiro **por valor**, então a `main` fica com `L1` e `L2` vazias e imprime tudo em branco. A `concatenarListas` está certa; o erro está no `inserirFinal`. Correção: `void inserirFinal(No*& lista, int valor)`.

### Inserir no início e no fim

```cpp
No* inserirInicio(No* inicio_lista, int valor)
{
    No* novo = new No;
    novo->valor = valor;
    novo->proximo_lista = inicio_lista;
    return novo;                         // novo vira a cabeça
}

No* inserirFim(No* inicio_lista, int valor)
{
    No* novo = new No;
    novo->valor = valor;
    novo->proximo_lista = NULL;

    if (!inicio_lista)
    {
        return novo;                     // lista vazia: o novo É a lista
    }

    No* atual = inicio_lista;
    while (atual->proximo_lista)
    {
        atual = atual->proximo_lista;
    }
    atual->proximo_lista = novo;
    return inicio_lista;
}
```

### Remover um valor (3 casos: vazia, é o primeiro, está no meio/fim)

```cpp
No* removerValor(No* inicio_lista, int valor)
{
    if (!inicio_lista)
    {
        return NULL;                     // lista vazia
    }

    if (inicio_lista->valor == valor)    // remover o primeiro muda a cabeça
    {
        No* temp = inicio_lista->proximo_lista;
        delete inicio_lista;
        return temp;
    }

    No* anterior = inicio_lista;
    while (anterior->proximo_lista && anterior->proximo_lista->valor != valor)
    {
        anterior = anterior->proximo_lista;
    }

    if (anterior->proximo_lista)         // achou: "pula" o nó e libera
    {
        No* remover = anterior->proximo_lista;
        anterior->proximo_lista = remover->proximo_lista;
        delete remover;
    }
    return inicio_lista;                 // não achou: lista igual
}
```

### Inserir no meio / ordenado: a ordem das atribuições importa

```cpp
novo->proximo_lista = atual->proximo_lista;   // 1º: o novo aponta para o resto
atual->proximo_lista = novo;                  // 2º: o atual aponta para o novo
```

> 🐛 Em [`Listas.cc`](conteudoav1/1_lista/Listas.cc) (`inserirMeio`) está escrito `temp->prox = novo->prox;` (invertido). O `novo->prox` nunca é preenchido e o resto da lista se perde: o programa imprime `30 -> 20 -> 99 -> NULL` em vez de `30 -> 20 -> 99 -> 10 -> 40 -> 50 -> NULL`. A linha certa é `novo->prox = temp->prox;`. Repare também que esse `inserirMeio` insere **antes** do `valorBusca`, não depois.

```cpp
No* inserirOrdenado(No* inicio_lista, int valor)
{
    No* novo = new No;
    novo->valor = valor;

    if (!inicio_lista || valor < inicio_lista->valor)   // vazia ou vira o 1º
    {
        novo->proximo_lista = inicio_lista;
        return novo;
    }

    No* atual = inicio_lista;
    while (atual->proximo_lista && atual->proximo_lista->valor < valor)
    {
        atual = atual->proximo_lista;
    }
    novo->proximo_lista = atual->proximo_lista;
    atual->proximo_lista = novo;
    return inicio_lista;
}
```

### Contar (recursivo) e inverter (sem criar outra lista)

```cpp
int contarNosLista(No* inicio_lista, int cont)
{
    if (!inicio_lista)
    {
        return cont;
    }
    return contarNosLista(inicio_lista->proximo_lista, cont + 1);
}

No* inverterLista(No* inicio_lista)       // 3 ponteiros: anterior, atual, proximo
{
    No* anterior = NULL;
    No* atual = inicio_lista;

    while (atual)
    {
        No* proximo = atual->proximo_lista;   // guarda o resto
        atual->proximo_lista = anterior;      // vira a seta
        anterior = atual;                     // anda os dois
        atual = proximo;
    }
    return anterior;                          // o antigo último é a nova cabeça
}
```

---

<h2 id="2-fila">🚶 2. Fila (FIFO: o primeiro que entra é o primeiro que sai)</h2>

Entra **atrás**, sai da **frente**. Guarda dois ponteiros para as duas pontas serem O(1).

```cpp
typedef struct No
{
    int valor;
    No* proximo_fila;
} No;

typedef struct Fila
{
    No* frente_fila;
    No* atras_fila;
} Fila;

void enfileirar(Fila* fila, int valor)
{
    No* novo = new No;
    novo->valor = valor;
    novo->proximo_fila = NULL;

    if (!fila->atras_fila)               // fila vazia: frente e atrás são o novo
    {
        fila->frente_fila = fila->atras_fila = novo;
        return;
    }
    fila->atras_fila->proximo_fila = novo;
    fila->atras_fila = novo;
}

bool desenfileirar(Fila* fila, int* valor)
{
    if (!fila || !fila->frente_fila)
    {
        return false;                    // fila vazia
    }

    No* temp = fila->frente_fila;
    *valor = temp->valor;
    fila->frente_fila = temp->proximo_fila;

    if (!fila->frente_fila)              // ⚠️ tirou o último: atrás também vira NULL
    {
        fila->atras_fila = NULL;
    }
    delete temp;
    return true;
}
```

> ⚠️ **Pegadinha da fila:** esquecer o `atras_fila = NULL` quando a fila esvazia. O `atras_fila` fica apontando para memória liberada e o próximo `enfileirar` quebra.

**Fila com vetor circular** (exercício 30): `fim = (fim + 1) % TAM;` e `inicio = (inicio + 1) % TAM;`. Use um contador `quantidade` para saber se está cheia (`== TAM`) ou vazia (`== 0`).

---

<h2 id="3-pilha">📚 3. Pilha (LIFO: o último que entra é o primeiro que sai)</h2>

Tudo acontece no **topo**. Empilhar = inserir no início da lista. Desempilhar = remover o primeiro.

```cpp
typedef struct No
{
    int valor;
    No* proximo_pilha;
} No;

No* empilhar(No* topo, int valor)
{
    No* novo = new No;
    novo->valor = valor;
    novo->proximo_pilha = topo;
    return novo;                         // o novo é o topo
}

No* desempilhar(No* topo, int* valor)
{
    if (!topo)
    {
        return NULL;                     // pilha vazia
    }

    No* temp = topo;
    *valor = topo->valor;
    topo = topo->proximo_pilha;
    delete temp;
    return topo;
}
```

### Clássicos de prova com pilha

| Problema                     | Ideia                                                                                 |
|------------------------------|---------------------------------------------------------------------------------------|
| Inverter palavra/string      | empilha cada letra, desempilha tudo                                                   |
| Decimal → binário            | empilha `n % 2`, faz `n /= 2` até 0, desempilha (sai na ordem certa)                  |
| Parênteses balanceados       | `(` empilha; `)` desempilha (se a pilha estiver vazia → inválido); no fim a pilha tem que estar vazia |
| Inverter uma fila            | desenfileira tudo empilhando, depois desempilha tudo enfileirando                     |
| Histórico do navegador (AV1) | "voltar" = desempilhar                                                                |

```cpp
bool parentesesBalanceados(const char* expressao)
{
    No* pilha = NULL;
    int lixo;
    bool ok = true;

    for (int i = 0; expressao[i] != '\0' && ok; i++)
    {
        if (expressao[i] == '(')
        {
            pilha = empilhar(pilha, '(');
        }
        else if (expressao[i] == ')')
        {
            if (!pilha)
            {
                ok = false;              // fechou sem ter aberto
            }
            else
            {
                pilha = desempilhar(pilha, &lixo);
            }
        }
    }

    if (pilha)
    {
        ok = false;                      // sobrou '(' sem fechar
    }
    while (pilha)                        // libera o que sobrou
    {
        pilha = desempilhar(pilha, &lixo);
    }
    return ok;
}
```

---

<h2 id="4-arvore">🌳 4. Árvore binária de busca (ABB)</h2>

**Menor vai para a ESQUERDA, maior vai para a DIREITA.** Todo valor novo começa a comparação **pela raiz** e entra num galho vazio (vira folha).

```cpp
struct No
{
    int valor;
    No* esquerda_arvore;
    No* direita_arvore;
};

No* criarNo(int valor)
{
    No* novo = new No;
    novo->valor = valor;
    novo->esquerda_arvore = NULL;
    novo->direita_arvore = NULL;
    return novo;
}

No* inserirNo(No* raiz_arvore, int valor)
{
    if (!raiz_arvore)
    {
        return criarNo(valor);
    }

    if (valor < raiz_arvore->valor)
    {
        raiz_arvore->esquerda_arvore = inserirNo(raiz_arvore->esquerda_arvore, valor);
    }
    else if (valor > raiz_arvore->valor)   // igual: ignora (não insere repetido)
    {
        raiz_arvore->direita_arvore = inserirNo(raiz_arvore->direita_arvore, valor);
    }
    return raiz_arvore;
}

No* buscarNo(No* raiz_arvore, int valor)
{
    if (!raiz_arvore || raiz_arvore->valor == valor)
    {
        return raiz_arvore;
    }

    if (valor < raiz_arvore->valor)
    {
        return buscarNo(raiz_arvore->esquerda_arvore, valor);
    }
    return buscarNo(raiz_arvore->direita_arvore, valor);
}
```

### Percursos

| Percurso      | Ordem             | Truque                                   |
|---------------|-------------------|------------------------------------------|
| **Pré-ordem** | **Nó** → Esq → Dir | começa **na raiz**                       |
| **Em ordem**  | Esq → **Nó** → Dir | sai **crescente** numa ABB (use para conferir o desenho) |
| **Pós-ordem** | Esq → Dir → **Nó** | termina **na raiz**                      |

```cpp
void preOrdem(No* raiz_arvore)
{
    if (!raiz_arvore)
    {
        return;
    }
    cout << raiz_arvore->valor << " ";   // em ordem: esta linha vai para o meio
    preOrdem(raiz_arvore->esquerda_arvore);
    preOrdem(raiz_arvore->direita_arvore); // pós-ordem: esta linha vai para o fim
}
```

> ✏️ Questões de "o que é impresso?": diferencie **filtro** (visita o nó mas só imprime se passar na condição) de **poda** (nem desce pelo galho, então a subárvore inteira some). Guia completo: [Arvore_no_Papel.md](conteudoav1/4_arvore/Arvore_no_Papel.md).

### Remover: os 3 casos

| Caso         | O que fazer                                                                                 |
|--------------|---------------------------------------------------------------------------------------------|
| **Folha**    | apaga; o pai passa a apontar para `NULL`                                                    |
| **1 filho**  | o filho **sobe** (com tudo pendurado nele) para o lugar do nó                               |
| **2 filhos** | copia o **sucessor** (menor da subárvore direita: **1 passo à direita, depois tudo à esquerda**) e remove o sucessor lá embaixo |

```cpp
No* encontrarNoMinimo(No* raiz_arvore)
{
    while (raiz_arvore->esquerda_arvore)
    {
        raiz_arvore = raiz_arvore->esquerda_arvore;
    }
    return raiz_arvore;
}

No* removerNo(No* raiz_arvore, int valor)
{
    if (!raiz_arvore)
    {
        return NULL;                                 // não achou
    }

    if (valor < raiz_arvore->valor)
    {
        raiz_arvore->esquerda_arvore = removerNo(raiz_arvore->esquerda_arvore, valor);
    }
    else if (valor > raiz_arvore->valor)
    {
        raiz_arvore->direita_arvore = removerNo(raiz_arvore->direita_arvore, valor);
    }
    else
    {
        if (!raiz_arvore->esquerda_arvore)           // folha ou só filho à direita
        {
            No* filho = raiz_arvore->direita_arvore;
            delete raiz_arvore;
            return filho;
        }
        if (!raiz_arvore->direita_arvore)            // só filho à esquerda
        {
            No* filho = raiz_arvore->esquerda_arvore;
            delete raiz_arvore;
            return filho;
        }
        No* sucessor = encontrarNoMinimo(raiz_arvore->direita_arvore);   // 2 filhos
        raiz_arvore->valor = sucessor->valor;
        raiz_arvore->direita_arvore = removerNo(raiz_arvore->direita_arvore, sucessor->valor);
    }
    return raiz_arvore;
}
```

> Se a questão pedir o **antecessor** (maior da subárvore **esquerda**: 1 passo à esquerda, depois tudo à direita), troque o lado. Na AV1 foi pedido o "algoritmo da direita" (sucessor).

### Funções recursivas que caem em prova

Molde: **caso base** (`if (!raiz_arvore)`) + **combina** o resultado da esquerda e da direita.

```cpp
int contagemDeNos(No* raiz_arvore, int cont)
{
    if (!raiz_arvore)
    {
        return cont;
    }

    cont++;
    cont = contagemDeNos(raiz_arvore->esquerda_arvore, cont);
    cont = contagemDeNos(raiz_arvore->direita_arvore, cont);
    return cont;
}

int contarFolhas(No* raiz_arvore)
{
    if (!raiz_arvore)
    {
        return 0;
    }
    if (!raiz_arvore->esquerda_arvore && !raiz_arvore->direita_arvore)
    {
        return 1;
    }
    return contarFolhas(raiz_arvore->esquerda_arvore) + contarFolhas(raiz_arvore->direita_arvore);
}

int altura(No* raiz_arvore)                // em níveis: só a raiz = 1
{
    if (!raiz_arvore)
    {
        return 0;
    }
    int alt_esq = altura(raiz_arvore->esquerda_arvore);
    int alt_dir = altura(raiz_arvore->direita_arvore);
    return 1 + (alt_esq > alt_dir ? alt_esq : alt_dir);
}

// AV1 Q03: cada nó tem que estar no intervalo (minimo, maximo) dado pelos ancestrais
bool ehABBValida(No* raiz_arvore, long long minimo = LLONG_MIN, long long maximo = LLONG_MAX)
{
    if (!raiz_arvore)
    {
        return true;
    }
    if (raiz_arvore->valor <= minimo || raiz_arvore->valor >= maximo)
    {
        return false;
    }
    return ehABBValida(raiz_arvore->esquerda_arvore, minimo, raiz_arvore->valor) &&
           ehABBValida(raiz_arvore->direita_arvore, raiz_arvore->valor, maximo);
}
```

> ⚠️ Checar só "filho esquerdo < pai < filho direito" **não basta** para ABB válida. Exemplo: 40 à esquerda do 70, mas na subárvore **direita** do 50. Ele é menor que o pai (70), mas menor que o avô (50) também, então está no lado errado.

---

<h2 id="5-sorts">🔢 5. Sorts</h2>

### Como cada um funciona (e como reconhecer olhando o vetor)

| Algoritmo     | Ideia em uma linha                                                                      | Depois de algumas iterações você vê...          |
|---------------|-----------------------------------------------------------------------------------------|-------------------------------------------------|
| **Bubble**    | compara **vizinhos** e troca; o maior "borbulha" para o fim                             | os **maiores** acumulando no **fim**            |
| **Selection** | acha o **menor** do resto e troca com a posição `i`                                     | os **menores** do vetor acumulando no **início** |
| **Insertion** | pega a `key` e **empurra para a direita** quem for maior, encaixa no buraco             | início ordenado (mas não os menores do vetor), **fim igual ao original** |
| **Shell**     | Insertion com **saltos** (gap n/2, n/4, ..., 1)                                          | sublistas de mesmo gap ordenadas                |
| **Quick**     | pivô = **último**; menores vão para a esquerda; pivô cai na **posição final**           | pivô no lugar certo, lados ainda bagunçados     |
| **Merge**     | **divide** ao meio até 1 elemento e **intercala** na volta                              | pedaços ordenados crescendo (2, 4, 8...)         |

### Código dos slides (é o que a prova cobra no papel)

```cpp
void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}   // com a flag "trocou" (para se uma passada não trocar nada) o melhor caso vira O(n)

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min_idx = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min_idx])
                min_idx = j;
        swap(arr[min_idx], arr[i]);
    }
}

void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];    // empurra para a direita
            j--;
        }
        arr[j + 1] = key;           // encaixa
    }
}

void shellSort(int arr[], int n)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++)
        {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap)
                arr[j] = arr[j - gap];
            arr[j] = temp;
        }
}

int partition(int arr[], int low, int high)     // Lomuto
{
    int pivot = arr[high];                      // pivô = último
    int i = low - 1;                            // fim da região dos menores
    for (int j = low; j <= high - 1; j++)
        if (arr[j] < pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    swap(arr[i + 1], arr[high]);
    return i + 1;                               // posição final do pivô
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void mergeSort(int arr[], int left, int right)
{
    if (left >= right)
        return;
    int mid = left + (right - left) / 2;        // tamanho ímpar: ESQUERDA fica com 1 a mais
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);               // intercala: menor da frente sai; empate (<=) sai o da esquerda
}
```

### Como montar cada um no papel

| Algoritmo     | O que escrever por iteração                                                                                         | Números para conferir |
|---------------|---------------------------------------------------------------------------------------------------------------------|-----------------------|
| **Bubble**    | cada comparação `a>b ✅/❌` e o vetor no fim da passada (os k maiores já no fim)                                    | n−1 passadas; **n(n−1)/2** comparações |
| **Selection** | `i`, trecho olhado, menor (e índice), troca                                                                          | **n(n−1)/2** comparações sempre; no máximo **n−1** trocas |
| **Insertion** | `i`, `key`, quem anda para a direita, vetor                                                                         | melhor caso (já ordenado): n−1 comparações |
| **Shell**     | para cada gap: `i`, `temp`, comparações `arr[j-gap] > temp`, vetor. Confira pelas **sublistas** (índices de gap em gap) | gaps: n/2, n/4, ..., 1 |
| **Quick**     | tabela **j / arr[j] / < pivô? / i / ação / vetor**, depois os subvetores. Desenhe a árvore de recursão              | `i` começa em `low − 1` (**não** em −1 nos subvetores da direita!) |
| **Merge**     | árvore de **divisão** (sem comparações) e depois cada **merge** com "dedo" em cada lista                            | quando uma lista acaba, o resto é copiado **sem comparar** |

### Complexidade e estabilidade

| Algoritmo     | Melhor     | Médio      | Pior       | Estável? | Memória extra    |
|---------------|------------|------------|------------|----------|------------------|
| Bubble        | O(n)*      | O(n²)      | O(n²)      | ✅       | —                |
| Selection     | O(n²)      | O(n²)      | O(n²)      | ❌       | —                |
| Insertion     | **O(n)**   | O(n²)      | O(n²)      | ✅       | —                |
| Shell         | O(n log n) | depende dos gaps | O(n²) | ❌     | —                |
| Quick         | O(n log n) | O(n log n) | **O(n²)** (vetor já ordenado + pivô último) | ❌ | pilha da recursão |
| Merge         | O(n log n) | O(n log n) | O(n log n) | ✅       | **O(n)** (vetor auxiliar) |

\* só com a flag `trocou`.

---

<h2 id="6-buscas">🔎 6. Buscas</h2>

| Busca          | Precisa estar ordenado? | Custo                    | Ideia                                       |
|----------------|-------------------------|--------------------------|---------------------------------------------|
| **Sequencial** | não                     | O(n)                     | olha um por um                              |
| **Binária**    | **sim**                 | O(log n)                 | olha o meio e descarta metade               |
| **Hash**       | não                     | O(1) médio, O(n) pior    | `indice = chave % TAM`                      |

```cpp
int buscaBinaria(int v[], int n, int valor)
{
    int inicio = 0;
    int fim = n - 1;

    while (inicio <= fim)                        // <= (com < perde o último candidato)
    {
        int meio = inicio + (fim - inicio) / 2;
        if (v[meio] == valor)
            return meio;                         // meio, NÃO inicio (bug da AV2 Q10)
        if (valor < v[meio])
            fim = meio - 1;
        else
            inicio = meio + 1;
    }
    return -1;
}
```

**Colisão no hash** (duas chaves no mesmo índice) se trata com:

- **Encadeamento:** cada posição da tabela é uma **lista encadeada**.
- **Sondagem linear:** se está ocupado, tenta `(indice + i) % TAM`, com i = 1, 2, ... (o `% TAM` dá a volta no fim da tabela).
- Sondagem quadrática e hash duplo são variações da sondagem linear.
