<h1 align="center">🎯 Prova Final: AED</h1>

Tudo o que cai na final num lugar só: **lista, fila, pilha, árvore (binária e ABB), sorts e buscas**.

| Comece por aqui                          | Para quê                                                               |
|------------------------------------------|------------------------------------------------------------------------|
| 📌 [COLA_FINAL.md](COLA_FINAL.md)         | todo o conteúdo em uma página: código testado, regras do papel, complexidades |
| 🧪 [SIMULADO_FINAL.md](SIMULADO_FINAL.md) | 15 questões inéditas no formato das provas, com respostas conferidas   |

---

## 🗺️ Onde está cada coisa

### 📘 Conteúdo da AV1: [`conteudoav1/`](conteudoav1/)

| Assunto     | Explicação                                                                                                     | Código                                                                                   |
|-------------|----------------------------------------------------------------------------------------------------------------|------------------------------------------------------------------------------------------|
| 🔗 Lista    | [LISTAS.md](conteudoav1/1_lista/LISTAS.md)                                                                      | [`1_lista/`](conteudoav1/1_lista/) (C, C++ e treino)                                    |
| 🚶 Fila     | [FILAS.md](conteudoav1/2_fila/FILAS.md)                                                                         | [`2_fila/`](conteudoav1/2_fila/)                                                         |
| 📚 Pilha    | [PILHAS.md](conteudoav1/3_pilha/PILHAS.md)                                                                      | [`3_pilha/`](conteudoav1/3_pilha/)                                                       |
| 🌳 Árvore   | [ARVORES.md](conteudoav1/4_arvore/ARVORES.md) (teoria) · [Arvore_no_Papel.md](conteudoav1/4_arvore/Arvore_no_Papel.md) (montar, percursos, filtro e poda) · [Remover_No.md](conteudoav1/4_arvore/Remover_No.md) | [`4_arvore/`](conteudoav1/4_arvore/)                                                     |
| 📄 Slides   | [`conteudoav1/pdf/`](conteudoav1/pdf/): ponteiros, estruturas lineares, árvores (aulas 03 a 05)                 |                                                                                          |

### 📗 Conteúdo da AV2: [`conteudoav2/`](conteudoav2/)

| Assunto                                  | Explicação + exercícios resolvidos                                                     |
|------------------------------------------|-----------------------------------------------------------------------------------------|
| 🔢 Bubble, Selection, Insertion           | [Aula07_Ordenacao_Simples.md](conteudoav2/1_sorts_simples/Aula07_Ordenacao_Simples.md)   |
| 🚀 Shell, Quick, Merge                    | [Aula08_Ordenacao_Avancada.md](conteudoav2/2_sorts_avancados/Aula08_Ordenacao_Avancada.md) |
| 🔎 Busca sequencial, binária e hash       | [Aula06_Busca_e_Hash.md](conteudoav2/3_buscas/Aula06_Busca_e_Hash.md)                    |
| 📄 Slides                                 | [`conteudoav2/pdf/`](conteudoav2/pdf/) (aulas 06 a 08)                                   |

### 🏋️ Exercícios: [`exércicios/`](exércicios/)

| Pasta                                                                                    | O que tem                                                                  |
|------------------------------------------------------------------------------------------|----------------------------------------------------------------------------|
| [`av1/prova_av1_2026_1/`](exércicios/av1/prova_av1_2026_1/)                              | **prova da AV1** (fila/pilha, lista recursiva, ABB válida, concatenar listas, árvore no papel) + PDF |
| [`av1/lista_struct_recursividade_lpf/`](exércicios/av1/lista_struct_recursividade_lpf/)  | 32 exercícios com enunciado e resolução (21 a 32 = lista, pilha e fila)    |
| [`av1/questões_treino/`](exércicios/av1/questões_treino/) · [`av1/exercicios_para_av1/`](exércicios/av1/exercicios_para_av1/) | treinos de pilha, fila, lista e árvore                    |
| [`av1/pdf/`](exércicios/av1/pdf/)                                                        | Exercícios para AV1, lista de exercícios e **Simulado** (PDF)              |
| [`av2/prova_av2_si_2026_1/`](exércicios/av2/prova_av2_si_2026_1/)                        | **prova da AV2** com [respostas passo a passo](exércicios/av2/prova_av2_si_2026_1/md/Prova_AV2_SI_2026_1_Respostas.md) dos 6 sorts |
| [`av2/lista_1/`](exércicios/av2/lista_1/)                                                | 27 questões: buscas, hash, bubble/insertion/selection (código e iterações) |
| [`av2/lista_extra/`](exércicios/av2/lista_extra/) · [`av2/sorts/`](exércicios/av2/sorts/) | shell, quick e merge                                                       |
| [`av2/buscas/`](exércicios/av2/buscas/)                                                  | sequencial, binária e hash                                                 |

---

## 🧠 O que as provas cobraram

| Prova            | Questão                                    | Pontos | Tipo      |
|------------------|--------------------------------------------|--------|-----------|
| AV1 ADS 2026.1   | Fila + pilha de tarefas por prioridade     | -      | código    |
| AV1 ADS 2026.1   | Contar ocorrências na lista (recursivo)    | -      | código    |
| AV1 ADS 2026.1   | Verificar se é ABB válida (recursivo)      | 1,5    | código    |
| AV1 ADS 2026.1   | Concatenar duas listas (com tratamentos)   | 1,0    | código    |
| AV1 ADS 2026.1   | Árvore: montar, pré/pós-ordem, 2 remoções  | **2,5** | papel    |
| AV2 SI 2026.1    | Bubble, Selection, Insertion (cada)        | 0,5    | papel     |
| AV2 SI 2026.1    | Shell, Quick, Merge (cada)                 | **1,0** | papel    |
| AV2 SI 2026.1    | V/F + busca binária com bug                | 0,5    | teoria    |

**Conclusão:** a maior parte da nota vem de **simular no papel** (árvore e sorts) e de **código de lista/árvore com tratamento de casos extremos**. É nisso que o plano abaixo foca.

---

## 📅 Plano de estudo

Faça os blocos na ordem. Cada um tem **ler → fazer → conferir**.

### Bloco 1: Árvore no papel (vale mais ponto sozinha)

- [ ] Ler [Arvore_no_Papel.md](conteudoav1/4_arvore/Arvore_no_Papel.md): montar, percursos pelo **método dos blocos**, filtro × poda
- [ ] Ler [Remover_No.md](conteudoav1/4_arvore/Remover_No.md): os 3 casos e o truque do sucessor ("1 à direita, tudo à esquerda")
- [ ] Fazer as 4 questões de [Exercicios_Arvore.md](conteudoav1/4_arvore/Exercicios_Arvore.md) **sem olhar as respostas**
- [ ] Refazer a **Questão 05 da AV1** (comentário no topo de [Questao_05](<exércicios/av1/prova_av1_2026_1/Questao_05_Arvore_Percursos_Remocoes.cpp>))
- [ ] Simulado: **Questão 02**

### Bloco 2: Sorts no papel

- [ ] Revisar o "como reconhecer" e "como montar no papel" da [cola](COLA_FINAL.md#5-sorts)
- [ ] Refazer a **prova da AV2** (Q03 a Q08) no papel e conferir com as [respostas](exércicios/av2/prova_av2_si_2026_1/md/Prova_AV2_SI_2026_1_Respostas.md)
- [ ] Atenção especial ao **Quick** (`i` começa em `low − 1`) e ao **Merge** (ímpar: esquerda com 1 a mais)
- [ ] Simulado: **Questões 03 a 09**

### Bloco 3: Código de lista, fila e pilha

- [ ] Ler as seções 1 a 3 da [cola](COLA_FINAL.md#1-lista), principalmente "mudar a cabeça da lista" e o `atras_fila = NULL`
- [ ] Refazer **Q01, Q02 e Q04 da AV1** no papel, escrevendo o código à mão
- [ ] Fazer os exercícios **21 a 32** de [lista_struct_recursividade_lpf](exércicios/av1/lista_struct_recursividade_lpf/descrição/) (inverter lista, inserção ordenada, parênteses, decimal → binário, fila circular, inverter fila com pilha)
- [ ] Simulado: **Questões 01, 11, 12, 13 e 15**

### Bloco 4: Código de árvore (recursão)

- [ ] Ler a seção 4 da [cola](COLA_FINAL.md#4-arvore): `inserirNo`, `removerNo`, `contagemDeNos`, `contarFolhas`, `altura`, `ehABBValida`
- [ ] Refazer a **Q03 da AV1** (ABB válida) sem olhar
- [ ] Simulado: **Questão 14**

### Bloco 5: Ensaio geral

- [ ] Fazer o [Simulado.pdf](exércicios/av1/pdf/Simulado.pdf) com tempo marcado
- [ ] Fazer o [SIMULADO_FINAL.md](SIMULADO_FINAL.md) inteiro com tempo marcado (Parte A 60 min, Parte B 40 min)
- [ ] Reler só as **pegadinhas** abaixo na véspera

---

## ⚠️ Pegadinhas (as que já derrubaram gente)

1. **Leia o cabeçalho da prova inteiro.** Na AV2 tinha "escreva *debug* ao lado do nome" valendo **+0,5**.
2. **Função que muda a cabeça da lista** precisa devolver `No*` ou receber `No*&`. Esse bug está na sua [Questão 04 da AV1](<exércicios/av1/prova_av1_2026_1/Questao_04_Concatenar_Listas.cpp>): o `inserirFinal` recebe o ponteiro por valor e a `main` imprime as listas vazias.
3. **Inserir no meio:** primeiro `novo->prox = atual->prox`, **depois** `atual->prox = novo`. Em [`Listas.cc`](conteudoav1/1_lista/Listas.cc) está invertido e a lista perde os nós (sai `30 -> 20 -> 99 -> NULL`).
4. **Fila esvaziou** → `atras_fila = NULL` também.
5. **"Não só o caminho feliz":** lista vazia, um elemento só, valor no primeiro nó, valor que não existe.
6. **ABB válida** não é só comparar com o pai: cada nó tem que respeitar **todos** os ancestrais (intervalo mínimo/máximo).
7. **Em ordem de ABB sai crescente.** Use para conferir qualquer desenho.
8. **Quick:** nos subvetores da direita, `i` começa em `low − 1`, não em −1.
9. **Selection** faz sempre n(n−1)/2 comparações, mesmo com o vetor já ordenado.
10. **Busca binária** devolve `meio` e só funciona em vetor **ordenado**.

---

## ✅ Checklist do dia

- [ ] Li o cabeçalho inteiro (instrução escondida?)
- [ ] Árvore: primeiro valor = raiz; todo valor novo compara **a partir da raiz**
- [ ] Conferi o percurso: em ordem crescente, pré começa na raiz, pós termina na raiz, quantidade de valores = quantidade de nós
- [ ] Remoção com 2 filhos: usei sucessor ou antecessor **conforme o enunciado**?
- [ ] Sorts: mostrei **cada iteração** (o processo vale ponto), não só o vetor final
- [ ] Código: tratei `NULL` / vazio / um elemento / primeiro nó / não encontrado
- [ ] Liberei memória (`delete`/`free`) ao remover
