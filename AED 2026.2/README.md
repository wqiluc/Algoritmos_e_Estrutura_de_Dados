<h1 align="center">🎓 AED 2026.2: Algoritmos e Estrutura de Dados</h1>

Esta pasta reúne o material da disciplina: explicações em Markdown, códigos em C e C++, slides, listas de exercícios e provas resolvidas. Ela cobre a **AV1** (lista, fila, pilha e árvore), a **AV2** (ordenação e busca) e a **final**, que junta tudo.

## 🧭 Sumário

1. [Por onde começar](#comecar)
2. [Como a pasta está organizada](#organizacao)
3. [Conteúdo da AV1: estruturas de dados](#av1)
4. [Conteúdo da AV2: ordenação e busca](#av2)
5. [Exercícios e provas](#exercicios)
6. [Como compilar e rodar](#rodar)
7. [O que as provas cobraram](#provas)
8. [Plano de estudo para a final](#plano)
9. [Erros comuns](#erros)
10. [Checklist do dia da prova](#checklist)

---

<h2 id="comecar">🚀 1. Por onde começar</h2>

| Se você quer...                        | Abra                                                                                              |
|----------------------------------------|---------------------------------------------------------------------------------------------------|
| aprender um assunto do zero            | a explicação dele nas seções [3](#av1) e [4](#av2)                                                 |
| revisar tudo rápido                    | [COLA_FINAL.md](COLA_FINAL.md): código, regras do papel e complexidades em uma página              |
| treinar no formato da prova            | [SIMULADO_FINAL.md](SIMULADO_FINAL.md): 15 questões com respostas                                  |
| ver provas e simulados com gabarito    | [provas_e_simulados_final](../provas_e_simulados_final/README.md): 2ª chamada e três simulados |
| estudar para a final com um roteiro    | o [plano de estudo](#plano)                                                                       |

---

<h2 id="organizacao">🗂️ 2. Como a pasta está organizada</h2>

```
AED 2026.2/
├── COLA_FINAL.md          resumo de todo o conteúdo
├── SIMULADO_FINAL.md      15 questões com respostas
├── conteudoav1/           teoria e código da AV1
│   ├── 1_lista/
│   ├── 2_fila/
│   ├── 3_pilha/
│   ├── 4_arvore/
│   └── pdf/               slides das aulas 03 a 05
├── conteudoav2/           teoria da AV2
│   ├── 1_sorts_simples/
│   ├── 2_sorts_avancados/
│   ├── 3_buscas/
│   └── pdf/               slides das aulas 06 a 08
└── exércicios/
    ├── av1/               prova, listas e treinos da AV1
    └── av2/               prova, listas e treinos da AV2
```

---

<h2 id="av1">📘 3. Conteúdo da AV1: estruturas de dados</h2>

A AV1 trata de **como guardar os dados**. As quatro estruturas são feitas de **nós**: cada nó guarda um valor e um ou mais ponteiros para outros nós. O que muda é a forma de ligar os nós e a regra para inserir e remover.

| Estrutura      | Como funciona                                                                 | Exemplo do dia a dia         | Material |
|----------------|-------------------------------------------------------------------------------|------------------------------|----------|
| 🔗 **Lista**   | cada nó aponta para o próximo; dá para inserir e remover em qualquer posição   | playlist de músicas          | [explicação](conteudoav1/1_lista/LISTAS.md) · [código](conteudoav1/1_lista/) |
| 🚶 **Fila**    | FIFO: o primeiro que entra é o primeiro que sai                               | fila do banco                | [explicação](conteudoav1/2_fila/FILAS.md) · [código](conteudoav1/2_fila/) |
| 📚 **Pilha**   | LIFO: o último que entra é o primeiro que sai                                 | botão "voltar" do navegador  | [explicação](conteudoav1/3_pilha/PILHAS.md) · [código](conteudoav1/3_pilha/) |
| 🌳 **Árvore**  | cada nó tem até dois filhos; na ABB, menores à esquerda e maiores à direita    | pastas dentro de pastas      | [explicação](conteudoav1/4_arvore/ARVORES.md) · [código](conteudoav1/4_arvore/) |

**ABB** é a árvore binária de busca. A regra "menor à esquerda, maior à direita" vale para a subárvore inteira, e por isso o percurso em ordem sempre imprime os valores em ordem crescente.

Árvore é o assunto mais cobrado no papel, então tem três guias extras:

- [Arvore_no_Papel.md](conteudoav1/4_arvore/Arvore_no_Papel.md): montar a árvore, fazer os percursos e descobrir o que é impresso.
- [Remover_No.md](conteudoav1/4_arvore/Remover_No.md): os 3 casos de remoção (folha, um filho, dois filhos).
- [Exercicios_Arvore.md](conteudoav1/4_arvore/Exercicios_Arvore.md): 4 questões resolvidas.

---

<h2 id="av2">📗 4. Conteúdo da AV2: ordenação e busca</h2>

A AV2 trata de **como organizar e encontrar os dados**. Aqui "custo" é quanto o trabalho cresce com a quantidade de elementos (`n`): O(n²) fica lento bem mais rápido que O(n log n).

### Ordenação

| Algoritmo        | Ideia                                                                        | Custo médio       | Custo no pior caso |
|------------------|------------------------------------------------------------------------------|-------------------|--------------------|
| 🫧 **Bubble**    | compara vizinhos e troca; o maior vai parar no fim                            | O(n²)             | O(n²)              |
| 👆 **Selection** | acha o menor do resto e coloca na próxima posição                             | O(n²)             | O(n²)              |
| 🃏 **Insertion** | pega um valor e encaixa no lugar certo da parte já ordenada                   | O(n²)             | O(n²)              |
| 🐚 **Shell**     | Insertion com saltos (gap) que diminuem até 1                                 | depende dos gaps  | O(n²)              |
| ⚡ **Quick**     | escolhe um pivô, põe os menores à esquerda e repete em cada lado              | O(n log n)        | O(n²)              |
| 🧩 **Merge**     | divide ao meio até sobrar 1 elemento e junta as partes em ordem               | O(n log n)        | O(n log n)         |

- Bubble, Selection e Insertion: [Aula07_Ordenacao_Simples.md](conteudoav2/1_sorts_simples/Aula07_Ordenacao_Simples.md)
- Shell, Quick e Merge: [Aula08_Ordenacao_Avancada.md](conteudoav2/2_sorts_avancados/Aula08_Ordenacao_Avancada.md)

### Busca

| Busca             | Ideia                                                    | Precisa de vetor ordenado? | Custo                 |
|-------------------|----------------------------------------------------------|----------------------------|-----------------------|
| 🚶 **Sequencial** | olha um elemento por vez                                 | não                        | O(n)                  |
| ✂️ **Binária**    | olha o meio e descarta metade                            | **sim**                    | O(log n)              |
| 🗂️ **Hash**       | calcula a posição a partir da chave (`chave % tamanho`)  | não                        | O(1) médio, O(n) pior |

No hash, duas chaves podem cair na mesma posição (**colisão**). A aula mostra como tratar isso: [Aula06_Busca_e_Hash.md](conteudoav2/3_buscas/Aula06_Busca_e_Hash.md).

---

<h2 id="exercicios">🏋️ 5. Exercícios e provas</h2>

### AV1

| Pasta | O que tem |
|-------|-----------|
| [`prova_av1_2026_1/`](exércicios/av1/prova_av1_2026_1/) | prova da AV1 em PDF e as 5 questões resolvidas |
| [`lista_struct_recursividade_lpf/`](exércicios/av1/lista_struct_recursividade_lpf/) | 32 exercícios, com enunciado em `descrição/` e código em `resolução/`; do 21 ao 32 são de lista, pilha e fila |
| [`exercicios_para_av1/`](exércicios/av1/exercicios_para_av1/) · [`questões_treino/`](exércicios/av1/questões_treino/) | treinos de lista, fila, pilha e árvore |
| [`pdf/`](exércicios/av1/pdf/) | enunciados das listas e um simulado |

### AV2

| Pasta | O que tem |
|-------|-----------|
| [`prova_av2_si_2026_1/`](exércicios/av2/prova_av2_si_2026_1/) | prova da AV2 em PDF, código e [respostas passo a passo](exércicios/av2/prova_av2_si_2026_1/md/Prova_AV2_SI_2026_1_Respostas.md) |
| [`lista_1/`](exércicios/av2/lista_1/) | 27 questões de busca, hash, Bubble, Insertion e Selection |
| [`lista_extra/`](exércicios/av2/lista_extra/) · [`sorts/`](exércicios/av2/sorts/) | Shell, Quick e Merge |
| [`buscas/`](exércicios/av2/buscas/) | sequencial, binária e hash |

---

<h2 id="rodar">⚙️ 6. Como compilar e rodar</h2>

Muitos arquivos da AV2 trazem o comando de compilação em um comentário. Rode esse comando na **raiz do repositório**, não dentro desta pasta. As aspas são necessárias porque o nome `AED 2026.2` tem espaço:

```bash
g++ -std=c++17 "AED 2026.2/exércicios/av2/lista_1/Questao_10_Bubble_Sort.cpp" -o "AED 2026.2/exércicios/av2/lista_1/q10.out" && "./AED 2026.2/exércicios/av2/lista_1/q10.out"
```

Se aparecer um erro citando `main`, o arquivo não tem a função `main`: é uma questão de papel, só com comentários, ou um exercício ainda sem programa completo.

---

<h2 id="provas">🧠 7. O que as provas cobraram</h2>

| Prova          | Questão                                   | Pontos          | Tipo   |
|----------------|-------------------------------------------|-----------------|--------|
| AV1 ADS 2026.1 | Fila e pilha de tarefas por prioridade    | -               | código |
| AV1 ADS 2026.1 | Contar ocorrências na lista (recursivo)   | -               | código |
| AV1 ADS 2026.1 | Verificar se é ABB válida (recursivo)     | 1,5             | código |
| AV1 ADS 2026.1 | Concatenar duas listas                    | 1,0             | código |
| AV1 ADS 2026.1 | Árvore: montar, percorrer e remover 2 nós | **2,5**         | papel  |
| AV2 SI 2026.1  | Bubble, Selection e Insertion             | 0,5 cada        | papel  |
| AV2 SI 2026.1  | Shell, Quick e Merge                      | **1,0 cada**    | papel  |
| AV2 SI 2026.1  | Verdadeiro ou falso e busca binária com bug | 0,5           | teoria |

Boa parte da nota vem de **simular no papel** (árvore e ordenação) e de **escrever código de lista e árvore** tratando os casos extremos. O plano abaixo segue essa prioridade.

---

<h2 id="plano">📅 8. Plano de estudo para a final</h2>

Siga os blocos na ordem. Em cada um, leia, faça sem olhar a resposta e só depois confira.

### Bloco 1: árvore no papel

- [ ] Ler [Arvore_no_Papel.md](conteudoav1/4_arvore/Arvore_no_Papel.md) e [Remover_No.md](conteudoav1/4_arvore/Remover_No.md)
- [ ] Fazer as 4 questões de [Exercicios_Arvore.md](conteudoav1/4_arvore/Exercicios_Arvore.md)
- [ ] Refazer a [Questão 05 da AV1](exércicios/av1/prova_av1_2026_1/Questao_05_Arvore_Percursos_Remocoes.cpp)
- [ ] Fazer a questão 02 do [simulado](SIMULADO_FINAL.md)

### Bloco 2: ordenação no papel

- [ ] Ler a [seção de sorts da cola](COLA_FINAL.md#5-sorts): como reconhecer e como montar cada um
- [ ] Refazer as questões 03 a 08 da AV2 e conferir com as [respostas](exércicios/av2/prova_av2_si_2026_1/md/Prova_AV2_SI_2026_1_Respostas.md)
- [ ] Fazer as questões 03 a 09 do simulado

### Bloco 3: código de lista, fila e pilha

- [ ] Ler as [seções 1 a 3 da cola](COLA_FINAL.md#1-lista)
- [ ] Refazer à mão as questões 01, 02 e 04 da [AV1](exércicios/av1/prova_av1_2026_1/)
- [ ] Fazer os exercícios 21 a 32 da [lista](exércicios/av1/lista_struct_recursividade_lpf/descrição/)
- [ ] Fazer as questões 01, 11, 12, 13 e 15 do simulado

### Bloco 4: código de árvore

- [ ] Ler a [seção de árvore da cola](COLA_FINAL.md#4-arvore)
- [ ] Refazer a [Questão 03 da AV1](exércicios/av1/prova_av1_2026_1/Questao_03_Verificar_ABB.cpp) (ABB válida)
- [ ] Fazer a questão 14 do simulado

### Bloco 5: ensaio geral

- [ ] Revisar as [buscas na cola](COLA_FINAL.md#6-buscas) e fazer a questão 10 do simulado
- [ ] Fazer o [Simulado.pdf](exércicios/av1/pdf/Simulado.pdf) com tempo marcado
- [ ] Refazer o [SIMULADO_FINAL.md](SIMULADO_FINAL.md) inteiro: Parte A em 60 min, Parte B em 40 min
- [ ] Reler os erros comuns na véspera

---

<h2 id="erros">⚠️ 9. Erros comuns</h2>

### Lista e fila

- **Mudar o início da lista sem avisar quem chamou.** Uma função que recebe `No*` trabalha com uma cópia do ponteiro. Para mudar o início da lista, devolva o novo `No*` ou receba `No*&`. A [Questão 04 da AV1](exércicios/av1/prova_av1_2026_1/Questao_04_Concatenar_Listas.cpp) tem esse bug no `inserirFinal`, e por isso as listas saem vazias.
- **Inverter a ordem ao inserir no meio.** Primeiro `novo->prox = atual->prox`, depois `atual->prox = novo`. Na ordem errada, o resto da lista se perde, como acontece no `inserirMeio` de [Listas.cc](conteudoav1/1_lista/Listas.cc).
- **Esquecer o ponteiro de trás da fila.** Quando a fila esvazia, faça também `atras_fila = NULL`.
- **Tratar só o caso fácil.** Teste lista vazia, um elemento só, valor no primeiro nó e valor que não existe.

### Árvore

- **Comparar o nó só com o pai para validar a ABB.** Cada nó precisa respeitar todos os ancestrais, então a função deve carregar um limite mínimo e um máximo.
- **Não conferir o desenho.** Faça o percurso em ordem: se não sair crescente, há um erro na árvore.

### Ordenação e busca

- **Começar o `i` do Quick sempre em −1.** Ele começa em `low − 1`, o que só dá −1 quando o subvetor começa no índice 0.
- **Achar que o Selection para mais cedo.** Ele faz sempre n(n−1)/2 comparações, mesmo com o vetor ordenado.
- **Devolver `inicio` na busca binária.** A posição encontrada é `meio`, e a busca só funciona com o vetor ordenado.

### Na prova

- **Pular o cabeçalho.** Na AV2, ele pedia para escrever *debug* ao lado do nome e valia **+0,5**.

---

<h2 id="checklist">✅ 10. Checklist do dia da prova</h2>

- [ ] Li o cabeçalho inteiro
- [ ] Na árvore, o primeiro valor é a raiz e cada valor novo foi comparado a partir dela
- [ ] No percurso, a quantidade de valores é igual à quantidade de nós; a pré-ordem começa na raiz e a pós-ordem termina nela
- [ ] Na remoção com dois filhos, usei sucessor ou antecessor conforme o enunciado
- [ ] Nos sorts, mostrei cada iteração, porque o processo também vale ponto
- [ ] No código, tratei vazio, um elemento, primeiro nó e valor não encontrado
- [ ] Liberei a memória (`delete` ou `free`) ao remover
