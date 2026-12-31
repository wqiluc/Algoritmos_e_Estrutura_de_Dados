// NOTA: 1.0 / 1.0
// QUESTÃO 02 – Selection Sort (1,0)
// Ordene o vetor: [24, 13, 35, 6, 19, 28, 2, 31, 10, 17] utilizando o
// algoritmo Selection Sort.
//
// (Simulado 2 no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só
// escrever o vetor no fim de cada iteração. O processo vale ponto, então não
// pule nenhuma.)
//
// Selection Sort do slide: em cada iteração i, acha o MENOR do trecho
// vetor[i..n-1] e troca com vetor[i]. A parte ordenada cresce pelo INÍCIO.
// Se o menor já estiver na posição i, não há troca, mas a iteração conta e a
// linha é escrita mesmo assim.
//
// Valor   24  13  35  6   19  28  2   31  10  17
// Índice  0   1   2   3   4   5   6   7   8   9
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Iteração 1 (i = 0) → 2 13 35 6 19 28 24 31 10 17 (24 -> 2)
// Iteração 2 (i = 1) → 2 6 35 13 19 28 24 31 10 17 (13 -> 6)
// Iteração 3 (i = 2) → 2 6 10 13 19 28 24 31 35 17 (35 -> 10)
// Iteração 4 (i = 3) → 2 6 10 13 19 28 24 31 35 17 (nada)
// Iteração 5 (i = 4) → 2 6 10 13 17 28 24 31 35 19 (19 -> 17)
// Iteração 6 (i = 5) → 2 6 10 13 17 19 24 31 35 28 (28 -> 19)
// Iteração 7 (i = 6) → 2 6 10 13 17 19 24 31 35 28 (nada)
// Iteração 8 (i = 7) → 2 6 10 13 17 19 24 28 35 31 (31 -> 28)
// Iteração 9 (i = 8) → 2 6 10 13 17 19 24 28 31 35 (35 -> 31)
//
// Vetor final → [2 6 10 13 17 19 24 28 31 35]
