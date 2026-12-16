// QUESTÃO 02 – Selection Sort (1,0)
// Ordene o vetor: [30, 11, 15, 38, 14, 3, 19, 34, 6, 28] utilizando o
// algoritmo Selection Sort.
//
// (Prova 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só escrever o vetor no
// fim de cada iteração. O processo vale ponto, então não pule nenhuma.)
//
// Selection Sort do slide: em cada iteração i, acha o MENOR do trecho
// vetor[i..n-1] e troca com vetor[i]. A parte ordenada cresce pelo INÍCIO.
//
// Valor   30  11  15  38  14  3   19  34  6   28
// Índice  0   1   2   3   4   5   6   7   8   9
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Iteração 1 (i = 0) →  3 11 15 38 14 30 19 34 6 28 (30 ↔ 3)
// Iteração 2 (i = 1) →  3 6 15 38 14 30 19 34 11 28 (6 ↔ 11)
// Iteração 3 (i = 2) →  3 6 11 38 14 30 19 34 15 28 (15 ↔ 11)
// Iteração 4 (i = 3) →  3 6 11 14 38 30 19 34 15 28 (14 ↔ 38)
// Iteração 5 (i = 4) →  3 6 11 14 15 30 19 34 38 28 (15 ↔ 38)
// Iteração 6 (i = 5) →  3 6 11 14 15 19 30 34 38 28 (19 ↔ 30)
// Iteração 7 (i = 6) →  3 6 11 14 15 19 28 34 38 30 (28 ↔ 30)
// Iteração 8 (i = 7) →  3 6 11 14 15 19 28 30 38 34 (30 ↔ 34)
// Iteração 9 (i = 8) →  3 6 11 14 15 19 28 30 34 38 (34 ↔ 38)
//
// Vetor final → [3, 6, 11, 14, 15, 19, 28, 30, 34, 38] total de 45 comparações e 9 trocas.

// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
// Vetores = gabarito do professor. Menor e troca de cada iteração: conferidos
// rodando o algoritmo.
//
// Iteração 1 (i = 0) → 3 11 15 38 14 30 19 34 6 28   (menor = 3, índice 5: 30 ↔ 3)
// Iteração 2 (i = 1) → 3 6 15 38 14 30 19 34 11 28   (menor = 6, índice 8: 11 ↔ 6)
// Iteração 3 (i = 2) → 3 6 11 38 14 30 19 34 15 28   (menor = 11, índice 8: 15 ↔ 11)
// Iteração 4 (i = 3) → 3 6 11 14 38 30 19 34 15 28   (menor = 14, índice 4: 38 ↔ 14)
// Iteração 5 (i = 4) → 3 6 11 14 15 30 19 34 38 28   (menor = 15, índice 8: 38 ↔ 15)
// Iteração 6 (i = 5) → 3 6 11 14 15 19 30 34 38 28   (menor = 19, índice 6: 30 ↔ 19)
// Iteração 7 (i = 6) → 3 6 11 14 15 19 28 34 38 30   (menor = 28, índice 9: 30 ↔ 28)
// Iteração 8 (i = 7) → 3 6 11 14 15 19 28 30 38 34   (menor = 30, índice 9: 34 ↔ 30)
// Iteração 9 (i = 8) → 3 6 11 14 15 19 28 30 34 38   (menor = 34, índice 9: 38 ↔ 34)
//
// Vetor final → [3, 6, 11, 14, 15, 19, 28, 30, 34, 38]
//
// Total: 45 comparações (o Selection faz sempre n(n-1)/2) e 9 trocas, todas
// reais (em nenhuma iteração o menor já estava na posição i).
//
// Cuidado: nas iterações 3, 5, 8 e 9 o menor está num índice para onde uma
// troca anterior jogou ele (ex.: o 11 só está no índice 8 por causa da troca
// 11 ↔ 6 da iteração 2). Procure o menor sempre no vetor ATUAL, não no
// original.
