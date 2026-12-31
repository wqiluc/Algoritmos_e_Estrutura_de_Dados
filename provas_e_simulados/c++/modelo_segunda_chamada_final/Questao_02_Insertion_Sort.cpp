// NOTA: 1,0 / 1,0
// QUESTÃO 02 – Insertion Sort (1,0)
// Ordene o vetor: [21, 7, 15, 30, 4, 18, 11, 25, 2, 13] utilizando o
// algoritmo Insertion Sort.
//
// (Simulado no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só
// escrever o vetor no fim de cada iteração. O processo vale ponto, então não
// pule nenhuma.)
//
// Insertion Sort do slide: em cada iteração i, pega key = vetor[i], empurra
// para a direita os MAIORES que a key e encaixa a key no buraco.
//
// Valor   21  7   15  30  4   18  11  25  2   13
// Índice  0   1   2   3   4   5   6   7   8   9
//
// A barrinha | separa a parte JÁ ORDENADA (esquerda) da parte que falta
// (direita). Ela fica logo depois do índice i e anda uma casa por iteração.
//
// Início → 21 | 7 15 30 4 18 11 25 2 13
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Iteração 1 (i = 1) → 7 21 | 15 30 4 18 11 25 2 13
// Iteração 2 (i = 2) → 7 15 21 | 30 4 18 11 25 2 13
// Iteração 3 (i = 3) → 7 15 21 30 | 4 18 11 25 2 13
// Iteração 4 (i = 4) → 4 7 15 21 30 | 18 11 25 2 13
// Iteração 5 (i = 5) → 4 7 15 18 21 30 | 11 25 2 13
// Iteração 6 (i = 6) → 4 7 11 15 18 21 30 | 25 2 13
// Iteração 7 (i = 7) → 4 7 11 15 18 21 25 30 | 2 13
// Iteração 8 (i = 8) → 2 4 7 11 15 18 21 25 30 | 13
// Iteração 9 (i = 9) → 2 4 7 11 13 15 18 21 25 30 |
//
// Vetor final → [2, 4, 7, 11, 13, 15, 18, 21, 25, 30]
