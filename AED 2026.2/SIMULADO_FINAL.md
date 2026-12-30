<h1 align="center">🧪 Simulado da Final: AED</h1>

Questões inéditas no formato das provas (AV1 ADS 2026.1 e AV2 SI 2026.1). **Faça no papel, com tempo marcado**, e só depois abra as respostas. Todas as respostas foram conferidas executando o código dos slides.

> ⏱️ Sugestão: Parte A em **60 min**, Parte B em **40 min**. Na prova, o **processo** vale ponto, não só a resposta final: mostre tabelas, setas e vetores intermediários.

| #  | Assunto                         | #  | Assunto                                |
|----|---------------------------------|----|----------------------------------------|
| 01 | Pilha e fila (operações)        | 09 | Qual algoritmo foi usado?              |
| 02 | ABB: montar, percorrer, remover | 10 | Verdadeiro ou falso                    |
| 03 | Bubble Sort                     | 11 | Código: remover da lista               |
| 04 | Selection Sort                  | 12 | Código: inverter lista                 |
| 05 | Insertion Sort                  | 13 | Código: fila + pilha                   |
| 06 | Shell Sort                      | 14 | Código: árvore recursiva               |
| 07 | Quick Sort                      | 15 | Ache o bug                             |
| 08 | Merge Sort                      |    |                                        |

---

<h1 align="center">✏️ Parte A: no papel</h1>

## Questão 01: Pilha e fila

**a)** Partindo de uma **pilha** vazia, execute: `empilhar 5`, `empilhar 8`, `desempilhar`, `empilhar 3`, `empilhar 9`, `desempilhar`, `desempilhar`, `empilhar 7`. Quais valores saíram, em ordem? Como ficou a pilha (do topo para a base)?

**b)** Faça **as mesmas operações** numa **fila** (empilhar → enfileirar, desempilhar → desenfileirar). Quais valores saíram? Como ficou a fila (da frente para trás)?

**c)** Fila vazia: `enfileirar A`, `enfileirar B`, `enfileirar C`, `desenfileirar`, `enfileirar D`, `desenfileirar`, `enfileirar E`. Quem está na frente e quem está atrás?

<details>
<summary><b>👀 Resposta da Questão 01</b></summary>

**a) Pilha (LIFO)**

| Operação      | Pilha (base → topo) | Saiu |
|---------------|---------------------|------|
| empilhar 5    | [5]                 |      |
| empilhar 8    | [5, 8]              |      |
| desempilhar   | [5]                 | 8    |
| empilhar 3    | [5, 3]              |      |
| empilhar 9    | [5, 3, 9]           |      |
| desempilhar   | [5, 3]              | 9    |
| desempilhar   | [5]                 | 3    |
| empilhar 7    | [5, 7]              |      |

Saíram **8, 9, 3**. Pilha do topo para a base: **7, 5**.

**b) Fila (FIFO)**

| Operação        | Fila (frente → trás) | Saiu |
|-----------------|----------------------|------|
| enfileirar 5    | [5]                  |      |
| enfileirar 8    | [5, 8]               |      |
| desenfileirar   | [8]                  | 5    |
| enfileirar 3    | [8, 3]               |      |
| enfileirar 9    | [8, 3, 9]            |      |
| desenfileirar   | [3, 9]               | 8    |
| desenfileirar   | [9]                  | 3    |
| enfileirar 7    | [9, 7]               |      |

Saíram **5, 8, 3**. Fila: **9 (frente), 7 (trás)**.

**c)** Sai o A, depois o B. Fica **[C, D, E]**: **C na frente**, **E atrás**.

</details>

---

## Questão 02: Árvore binária de busca

**a)** Insira, **nesta ordem**, numa ABB vazia: `45, 20, 70, 10, 30, 60, 90, 25, 35, 80, 95`. Desenhe a árvore.

**b)** Escreva os percursos **pré-ordem**, **em ordem** e **pós-ordem**.

**c)** Quantos nós, quantas folhas e qual a altura (em níveis)?

**d)** Remova, uma após a outra, usando o **sucessor** (menor da subárvore direita): `remover(20)`, `remover(70)`, `remover(10)`. Desenhe a árvore depois de cada remoção e escreva o percurso em ordem final.

<details>
<summary><b>👀 Resposta da Questão 02</b></summary>

**a)**

```
                45
             /      \
           20        70
          /  \      /  \
        10   30   60    90
            /  \       /  \
          25   35    80    95
```

**b)**

| Percurso  | Saída                                  |
|-----------|----------------------------------------|
| Pré-ordem | `45 20 10 30 25 35 70 60 90 80 95`     |
| Em ordem  | `10 20 25 30 35 45 60 70 80 90 95` ✅ crescente |
| Pós-ordem | `10 25 35 30 20 60 80 95 90 70 45`     |

Confira: pré começa na raiz (45), pós termina na raiz (45), e cada um tem 11 valores.

**c)** **11 nós**, **6 folhas** (10, 25, 35, 60, 80, 95), **altura 4** (ex.: 45 → 20 → 30 → 25).

**d)**

**`remover(20)`:** 2 filhos. Sucessor = 1 passo à direita (**30**), depois tudo à esquerda (**25**). O 25 sobe para o lugar do 20 e sai lá de baixo (era folha).

```
                45
             /      \
           25        70
          /  \      /  \
        10   30   60    90
               \       /  \
               35    80    95
```

**`remover(70)`:** 2 filhos. Sucessor = 1 passo à direita (**90**), depois tudo à esquerda (**80**). O 80 sobe para o lugar do 70.

```
                45
             /      \
           25        80
          /  \      /  \
        10   30   60    90
               \          \
               35          95
```

**`remover(10)`:** folha, só apaga.

```
                45
             /      \
           25        80
             \      /  \
             30   60    90
               \          \
               35          95
```

Em ordem final: `25 30 35 45 60 80 90 95` ✅ crescente, 8 valores (11 − 3).

</details>

---

## Questão 03: Bubble Sort

Ordene `[6, 2, 9, 1, 5]` com o código do slide, mostrando todas as comparações de cada passada. Quantas comparações e trocas no total?

<details>
<summary><b>👀 Resposta da Questão 03</b></summary>

n = 5 → 4 passadas. Em **negrito**, os que já estão no lugar.

| Passada | Comparações (✅ troca, ❌ não troca) | Vetor no fim da passada | Trocas |
|---------|-------------------------------------|-------------------------|--------|
| 1       | 6>2 ✅ · 6>9 ❌ · 9>1 ✅ · 9>5 ✅      | [2, 6, 1, 5, **9**]     | 3      |
| 2       | 2>6 ❌ · 6>1 ✅ · 6>5 ✅              | [2, 1, 5, **6, 9**]     | 2      |
| 3       | 2>1 ✅ · 2>5 ❌                       | [1, 2, **5, 6, 9**]     | 1      |
| 4       | 1>2 ❌                                | [**1, 2, 5, 6, 9**]     | 0      |

**Total:** 4 + 3 + 2 + 1 = **10 comparações** (n(n−1)/2) e **6 trocas**.

</details>

---

## Questão 04: Selection Sort

Ordene `[7, 4, 9, 2, 6]` mostrando, em cada iteração, o trecho olhado, o menor e a troca. Quantas trocas **reais** acontecem?

<details>
<summary><b>👀 Resposta da Questão 04</b></summary>

| Iteração | i | Trecho olhado      | Menor       | Troca                 | Vetor                   |
|----------|---|--------------------|-------------|-----------------------|-------------------------|
| 1        | 0 | [7, 4, 9, 2, 6]    | 2 (idx 3)   | 7 ↔ 2                 | [**2**, 4, 9, 7, 6]     |
| 2        | 1 | [4, 9, 7, 6]       | 4 (idx 1)   | consigo mesmo         | [**2, 4**, 9, 7, 6]     |
| 3        | 2 | [9, 7, 6]          | 6 (idx 4)   | 9 ↔ 6                 | [**2, 4, 6**, 7, 9]     |
| 4        | 3 | [7, 9]             | 7 (idx 3)   | consigo mesmo         | [**2, 4, 6, 7, 9**]     |

**Total:** **10 comparações** (o Selection faz sempre n(n−1)/2) e **2 trocas reais**. O código do slide executa o `swap` 4 vezes, mas 2 são do elemento com ele mesmo.

</details>

---

## Questão 05: Insertion Sort

Ordene `[5, 9, 3, 7, 1]` mostrando `key`, quem anda para a direita e o vetor em cada iteração.

<details>
<summary><b>👀 Resposta da Questão 05</b></summary>

| Iteração | i | key | Quem anda para a direita | Desloc. | Vetor                   |
|----------|---|-----|--------------------------|---------|-------------------------|
| 1        | 1 | 9   | ninguém (5 < 9)          | 0       | [**5, 9**, 3, 7, 1]     |
| 2        | 2 | 3   | 9, 5                     | 2       | [**3, 5, 9**, 7, 1]     |
| 3        | 3 | 7   | 9                        | 1       | [**3, 5, 7, 9**, 1]     |
| 4        | 4 | 1   | 9, 7, 5, 3               | 4       | [**1, 3, 5, 7, 9**]     |

**Total:** **9 comparações** (`arr[j] > key`) e **7 deslocamentos**. O início (em negrito) está sempre ordenado e o resto continua igual ao original.

</details>

---

## Questão 06: Shell Sort

Ordene `[9, 4, 7, 1, 8, 2, 6, 3]` com gaps **4, 2 e 1**. Mostre, para cada gap, `i`, `temp`, as comparações e o vetor.

<details>
<summary><b>👀 Resposta da Questão 06</b></summary>

```
Índice   0   1   2   3   4   5   6   7
Valor    9   4   7   1   8   2   6   3
```

### Gap 4

| i | temp | Comparações       | Vetor                        |
|---|------|-------------------|------------------------------|
| 4 | 8    | arr[0]=9 > 8 ✅   | [**8**, 4, 7, 1, **9**, 2, 6, 3] |
| 5 | 2    | arr[1]=4 > 2 ✅   | [8, **2**, 7, 1, 9, **4**, 6, 3] |
| 6 | 6    | arr[2]=7 > 6 ✅   | [8, 2, **6**, 1, 9, 4, **7**, 3] |
| 7 | 3    | arr[3]=1 > 3 ❌   | [8, 2, 6, 1, 9, 4, 7, 3]     |

**Fim do gap 4:** `[8, 2, 6, 1, 9, 4, 7, 3]` (4 comparações, 3 deslocamentos). Pelas sublistas: (9, 8) → 8, 9 · (4, 2) → 2, 4 · (7, 6) → 6, 7 · (1, 3) já ok.

### Gap 2

| i | temp | Comparações                                         | Vetor                          |
|---|------|-----------------------------------------------------|--------------------------------|
| 2 | 6    | arr[0]=8 > 6 ✅                                     | [**6**, 2, **8**, 1, 9, 4, 7, 3] |
| 3 | 1    | arr[1]=2 > 1 ✅                                     | [6, **1**, 8, **2**, 9, 4, 7, 3] |
| 4 | 9    | arr[2]=8 > 9 ❌                                     | [6, 1, 8, 2, 9, 4, 7, 3]       |
| 5 | 4    | arr[3]=2 > 4 ❌                                     | [6, 1, 8, 2, 9, 4, 7, 3]       |
| 6 | 7    | arr[4]=9 > 7 ✅ · arr[2]=8 > 7 ✅ · arr[0]=6 > 7 ❌ | [6, 1, **7**, 2, **8**, 4, **9**, 3] |
| 7 | 3    | arr[5]=4 > 3 ✅ · arr[3]=2 > 3 ❌                   | [6, 1, 7, 2, 8, **3**, 9, **4**] |

**Fim do gap 2:** `[6, 1, 7, 2, 8, 3, 9, 4]` (9 comparações, 5 deslocamentos). Pares (idx 0, 2, 4, 6) = 6, 7, 8, 9 ✅ · ímpares (idx 1, 3, 5, 7) = 1, 2, 3, 4 ✅.

### Gap 1 (Insertion normal)

| i | temp | Comparações                                    | Vetor                         |
|---|------|------------------------------------------------|-------------------------------|
| 1 | 1    | 6>1 ✅                                         | [1, 6, 7, 2, 8, 3, 9, 4]      |
| 2 | 7    | 6>7 ❌                                         | [1, 6, 7, 2, 8, 3, 9, 4]      |
| 3 | 2    | 7>2 ✅ · 6>2 ✅ · 1>2 ❌                        | [1, 2, 6, 7, 8, 3, 9, 4]      |
| 4 | 8    | 7>8 ❌                                         | [1, 2, 6, 7, 8, 3, 9, 4]      |
| 5 | 3    | 8>3 ✅ · 7>3 ✅ · 6>3 ✅ · 2>3 ❌               | [1, 2, 3, 6, 7, 8, 9, 4]      |
| 6 | 9    | 8>9 ❌                                         | [1, 2, 3, 6, 7, 8, 9, 4]      |
| 7 | 4    | 9>4 ✅ · 8>4 ✅ · 7>4 ✅ · 6>4 ✅ · 3>4 ❌      | [1, 2, 3, 4, 6, 7, 8, 9]      |

**Fim do gap 1:** `[1, 2, 3, 4, 6, 7, 8, 9]` (16 comparações, 10 deslocamentos).

**Total:** **29 comparações** e **18 deslocamentos**.

</details>

---

## Questão 07: Quick Sort

Ordene `[5, 2, 8, 1, 6, 3]` usando o **último elemento como pivô** (partition do slide). Mostre a tabela de cada partição, os subvetores e a árvore de recursão.

<details>
<summary><b>👀 Resposta da Questão 07</b></summary>

### Partição 1: idx 0..5 `[5, 2, 8, 1, 6, 3]`, pivô **3**

| j   | arr[j] | < 3? | i  | Ação                          | Vetor                    |
|-----|--------|------|----|-------------------------------|--------------------------|
| -   | -      | -    | -1 | início                        | [5, 2, 8, 1, 6, **3**]   |
| 0   | 5      | ❌   | -1 | nada                          | [5, 2, 8, 1, 6, 3]       |
| 1   | 2      | ✅   | 0  | troca arr[0] ↔ arr[1] (5 ↔ 2) | [**2, 5**, 8, 1, 6, 3]   |
| 2   | 8      | ❌   | 0  | nada                          | [2, 5, 8, 1, 6, 3]       |
| 3   | 1      | ✅   | 1  | troca arr[1] ↔ arr[3] (5 ↔ 1) | [2, **1**, 8, **5**, 6, 3] |
| 4   | 6      | ❌   | 1  | nada                          | [2, 1, 8, 5, 6, 3]       |
| fim |        |      |    | troca arr[2] ↔ arr[5] (8 ↔ 3) | [2, 1, **3**, 5, 6, **8**] |

Pivô **3** na posição **2**. Esquerda `[2, 1]` (idx 0..1), direita `[5, 6, 8]` (idx 3..5).

### Partição 2: idx 0..1 `[2, 1]`, pivô **1**

j = 0: 2 < 1? ❌. Fim: troca arr[0] ↔ arr[1] → `[1, 2]`. Pivô **1** na posição **0**. Esquerda vazia, direita `[2]`.

### Partição 3: idx 3..5 `[5, 6, 8]`, pivô **8** (`i` começa em `low − 1` = **2**)

j = 3: 5 < 8 ✅ → i = 3, troca consigo mesmo · j = 4: 6 < 8 ✅ → i = 4, troca consigo mesmo · fim: arr[5] ↔ arr[5]. Pivô **8** na posição **5**. Esquerda `[5, 6]`, direita vazia.

### Partição 4: idx 3..4 `[5, 6]`, pivô **6** (`i` começa em **2**)

j = 3: 5 < 6 ✅ → i = 3, consigo mesmo · fim: arr[4] ↔ arr[4]. Pivô **6** na posição **4**. Esquerda `[5]`.

### Árvore de recursão

```
              [5, 2, 8, 1, 6, 3]  pivô 3
               /                \
      [2, 1]  pivô 1          [5, 6, 8]  pivô 8
        /      \                /          \
    (vazio)    [2]      [5, 6]  pivô 6    (vazio)
                          /      \
                        [5]    (vazio)
```

**Vetor final:** `[1, 2, 3, 5, 6, 8]`. **4 partições**, 5 + 1 + 2 + 1 = **9 comparações**.

> 💡 As partições 3 e 4 são o pior caso em miniatura: trecho já ordenado e pivô = maior, então cada uma só tira 1 elemento.

</details>

---

## Questão 08: Merge Sort

Ordene `[6, 3, 8, 1, 5, 2, 7]`. Mostre a árvore de divisão, cada intercalação e o total de comparações.

<details>
<summary><b>👀 Resposta da Questão 08</b></summary>

n = 7 (ímpar) → `mid = 0 + (6 − 0) / 2 = 3`: a **esquerda fica com 4** e a direita com 3.

### Divisão (sem comparações)

```
                 [6, 3, 8, 1, 5, 2, 7]
                  /                 \
           [6, 3, 8, 1]           [5, 2, 7]
            /        \             /      \
        [6, 3]     [8, 1]       [5, 2]    [7]
        /   \      /   \        /   \
      [6]   [3]  [8]   [1]    [5]   [2]
```

### Intercalações (na ordem da recursão)

| # | Esquerda       | Direita     | Comparações (quem sai)                                            | Sobra | Resultado                  | Comp. |
|---|----------------|-------------|-------------------------------------------------------------------|-------|----------------------------|-------|
| 1 | [6]            | [3]         | 6 vs 3 → 3                                                        | 6     | [3, 6]                     | 1     |
| 2 | [8]            | [1]         | 8 vs 1 → 1                                                        | 8     | [1, 8]                     | 1     |
| 3 | [3, 6]         | [1, 8]      | 3 vs 1 → 1 · 3 vs 8 → 3 · 6 vs 8 → 6                              | 8     | [1, 3, 6, 8]               | 3     |
| 4 | [5]            | [2]         | 5 vs 2 → 2                                                        | 5     | [2, 5]                     | 1     |
| 5 | [2, 5]         | [7]         | 2 vs 7 → 2 · 5 vs 7 → 5                                           | 7     | [2, 5, 7]                  | 2     |
| 6 | [1, 3, 6, 8]   | [2, 5, 7]   | 1 vs 2 → 1 · 3 vs 2 → 2 · 3 vs 5 → 3 · 6 vs 5 → 5 · 6 vs 7 → 6 · 8 vs 7 → 7 | 8 | [1, 2, 3, 5, 6, 7, 8] | 6     |

**Vetor final:** `[1, 2, 3, 5, 6, 7, 8]`. **6 merges**, **14 comparações**.

</details>

---

## Questão 09: Qual algoritmo foi usado?

O vetor `[8, 3, 6, 1, 5, 2]` foi ordenado por Bubble, Selection e Insertion (códigos do slide). Depois de **2 iterações** de cada um, os estados eram:

```
A: [1, 2, 6, 8, 5, 3]
B: [3, 6, 8, 1, 5, 2]
C: [3, 1, 5, 2, 6, 8]
```

Qual algoritmo gerou cada estado? Justifique.

<details>
<summary><b>👀 Resposta da Questão 09</b></summary>

| Estado | Algoritmo     | Por quê                                                                                  |
|--------|---------------|------------------------------------------------------------------------------------------|
| A      | **Selection** | os **2 menores** do vetor (1 e 2) já estão no **início**                                 |
| B      | **Insertion** | o início `[3, 6, 8]` está ordenado mas **não** são os menores; o fim `[1, 5, 2]` está **igual ao original** |
| C      | **Bubble**    | os **2 maiores** (6 e 8) já estão no **fim**                                             |

</details>

---

## Questão 10: Verdadeiro ou falso

```
(   ) 1. Em uma fila, o primeiro elemento a entrar é o último a sair.
(   ) 2. Inserir no início de uma lista encadeada é O(1).
(   ) 3. O percurso pré-ordem de uma ABB imprime os valores em ordem crescente.
(   ) 4. Ao remover um nó com 2 filhos, pode-se usar o menor valor da subárvore direita.
(   ) 5. O Selection Sort é estável.
(   ) 6. O Insertion Sort é O(n) quando o vetor já está ordenado.
(   ) 7. O Merge Sort ordena sem usar memória extra.
(   ) 8. Com pivô = último elemento, o pior caso do Quick Sort acontece com o vetor já ordenado.
(   ) 9. Shell Sort com gap 1 é exatamente um Insertion Sort.
(   ) 10. A busca binária funciona em qualquer vetor, ordenado ou não.
```

<details>
<summary><b>👀 Resposta da Questão 10</b></summary>

| #  | Resp.   | Por quê                                                                             |
|----|---------|-------------------------------------------------------------------------------------|
| 1  | **F**   | isso é a **pilha** (LIFO). Na fila, o primeiro a entrar é o **primeiro** a sair (FIFO) |
| 2  | **V**   | só reconecta a cabeça, sem percorrer nada                                           |
| 3  | **F**   | quem sai crescente é o **em ordem**. Pré-ordem começa pela raiz                     |
| 4  | **V**   | é o sucessor ("1 passo à direita, depois tudo à esquerda")                          |
| 5  | **F**   | a troca de longe pode passar um elemento por cima de outro igual                    |
| 6  | **V**   | cada `key` faz 1 comparação e não anda: n−1 comparações                             |
| 7  | **F**   | precisa de um vetor auxiliar O(n) para intercalar                                   |
| 8  | **V**   | o pivô é sempre o maior, então cada partição só tira 1 elemento: O(n²)              |
| 9  | **V**   | o Shell é o Insertion com saltos; no último gap o salto é 1                         |
| 10 | **F**   | ela descarta metade supondo que o vetor está **ordenado**                           |

**Gabarito:** F, V, F, V, F, V, F, V, V, F

</details>

---

<h1 align="center">💻 Parte B: código</h1>

> Lembre do enunciado da AV1: **"Faça todos os tratamentos necessários dentro da função, não fazer apenas o caminho feliz!"**

## Questão 11: Remover da lista

```cpp
typedef struct No
{
    int valor;
    No* proximo_lista;
} No;

No* removerValor(No* inicio_lista, int valor);
```

Remova a **primeira ocorrência** de `valor` e devolva o início da lista. Liste os casos que você tratou.

<details>
<summary><b>👀 Resposta da Questão 11</b></summary>

Os 4 casos que a correção procura:

1. **Lista vazia** → devolve `NULL`.
2. **Valor no primeiro nó** → a cabeça muda; devolve o segundo nó.
3. **Valor no meio ou no fim** → o anterior "pula" o nó removido.
4. **Valor não existe** → devolve a lista igual, sem quebrar nada.

E em todos que removem: **`delete`/`free`** no nó.

Código completo na [cola](COLA_FINAL.md#1-lista) (função `removerValor`).

</details>

---

## Questão 12: Inverter a lista

Implemente `No* inverterLista(No* inicio_lista)` **sem criar nós novos**. Simule para `1 → 2 → 3 → NULL`.

<details>
<summary><b>👀 Resposta da Questão 12</b></summary>

```cpp
No* inverterLista(No* inicio_lista)
{
    No* anterior = NULL;
    No* atual = inicio_lista;

    while (atual)
    {
        No* proximo = atual->proximo_lista;
        atual->proximo_lista = anterior;
        anterior = atual;
        atual = proximo;
    }
    return anterior;
}
```

| Volta  | proximo | seta virada  | anterior | atual |
|--------|---------|--------------|----------|-------|
| início | -       | -            | NULL     | 1     |
| 1      | 2       | 1 → NULL     | 1        | 2     |
| 2      | 3       | 2 → 1        | 2        | 3     |
| 3      | NULL    | 3 → 2        | 3        | NULL  |

Retorna **3**: `3 → 2 → 1 → NULL`. Lista vazia: o `while` nem roda e devolve `NULL` (tratado de graça).

</details>

---

## Questão 13: Fila com pilha

Usando a `Fila` (com `frente_fila` e `atras_fila`) e uma pilha encadeada:

**a)** Implemente `bool desenfileirar(Fila* fila, int* valor)`. Qual linha quase todo mundo esquece?

**b)** Implemente `void inverterFila(Fila* fila)` usando uma pilha como estrutura auxiliar.

<details>
<summary><b>👀 Resposta da Questão 13</b></summary>

**a)** Código na [cola](COLA_FINAL.md#2-fila). A linha esquecida:

```cpp
if (!fila->frente_fila)
{
    fila->atras_fila = NULL;   // a fila esvaziou: atrás não pode apontar para o nó liberado
}
```

**b)**

```cpp
void inverterFila(Fila* fila)
{
    No* pilha = NULL;
    int valor;

    while (desenfileirar(fila, &valor))   // tira da frente e empilha
    {
        pilha = empilhar(pilha, valor);
    }
    while (pilha)                         // o último que entrou na pilha sai primeiro
    {
        pilha = desempilhar(pilha, &valor);
        enfileirar(fila, valor);
    }
}
```

Fila `[2, 3, 4]` → pilha (topo) `4, 3, 2` → fila `[4, 3, 2]`.

</details>

---

## Questão 14: Árvore recursiva

Implemente, para a ABB com `esquerda_arvore` / `direita_arvore`:

**a)** `int contagemDeNos(No* raiz_arvore, int cont)`
**b)** `int contarFolhas(No* raiz_arvore)`
**c)** `int altura(No* raiz_arvore)`

Qual o resultado de cada uma para a árvore da **Questão 02 a)**?

<details>
<summary><b>👀 Resposta da Questão 14</b></summary>

Código das três na [cola](COLA_FINAL.md#4-arvore). Todas seguem o molde: **caso base** `if (!raiz_arvore)` + combinar esquerda e direita.

Na árvore da Questão 02 a): `contagemDeNos(raiz, 0)` = **11**, `contarFolhas` = **6**, `altura` = **4**.

</details>

---

## Questão 15: Ache o bug

Explique o que está errado em cada trecho e corrija.

**a)** Inserir no meio (deveria dar `30 -> 20 -> 99 -> 10 -> 40 -> 50`):

```cpp
void inserirMeio(Lista* lista, int valorNovo, int valorBusca)
{
    No* novo = new No;
    novo->valor = valorNovo;

    No* temp = lista->inicio;
    while (temp->prox && temp->prox->valor != valorBusca)
    {
        temp = temp->prox;
    }

    temp->prox = novo->prox;
    temp->prox = novo;
}
```

**b)** A `main` chama `inserirFinal(L1, 1); inserirFinal(L1, 2);` com `No* L1 = NULL;`, mas `L1` continua vazia:

```cpp
void inserirFinal(No* lista, int valor)
{
    No* novo_no_lista = criarNo(valor);

    if (lista == NULL)
    {
        lista = novo_no_lista;
        return;
    }
    // ... anda até o fim e pendura
}
```

**c)** Depois de esvaziar a fila, o próximo `enfileirar` trava o programa:

```cpp
void desenfileirar(Fila* f)
{
    if (!f->frente)
        return;

    No* temp = f->frente;
    f->frente = f->frente->prox;
    delete temp;
}
```

<details>
<summary><b>👀 Resposta da Questão 15</b></summary>

> Os bugs **a** e **b** estão no seu próprio material: [`Listas.cc`](conteudoav1/1_lista/Listas.cc) e [Questão 04 da AV1](<exércicios/av1/prova_av1_2026_1/Questao_04_Concatenar_Listas.cpp>). Testei os dois: o primeiro imprime `30 -> 20 -> 99 -> NULL` e o segundo imprime todas as listas vazias.

**a)** A primeira atribuição está **invertida**: `temp->prox = novo->prox` sobrescreve o link para o resto da lista com o `novo->prox`, que nem foi preenchido. O 10, o 40 e o 50 se perdem. Correto:

```cpp
novo->prox = temp->prox;   // 1º o novo aponta para o resto
temp->prox = novo;         // 2º o anterior aponta para o novo
```

Tratamentos que faltam: lista vazia (`temp` seria `NULL` e `temp->prox` quebra) e `valorBusca` no primeiro nó (o `while` olha `temp->prox`, então nunca insere antes do primeiro).

**b)** `lista` é uma **cópia** do ponteiro. `lista = novo_no_lista` muda só a cópia; o `L1` da `main` continua `NULL`. Correção: receber por referência (`void inserirFinal(No*& lista, int valor)`) ou devolver a cabeça (`No* inserirFinal(...)` e `L1 = inserirFinal(L1, 1);`).

**c)** Quando a fila fica vazia, `f->frente` vira `NULL`, mas `f->atras` continua apontando para o nó que acabou de ser liberado. No próximo `enfileirar`, `!f->atras` é falso e ele faz `f->atras->prox = novo` em memória já liberada. Falta:

```cpp
if (!f->frente)
    f->atras = NULL;
```

</details>
