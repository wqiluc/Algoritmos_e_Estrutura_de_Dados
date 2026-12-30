// NOTA: 1.0 / 1.0
// QUESTÃO 03 – Insertion Sort (1,0)
// Ordene o vetor: [19, 8, 27, 14, 3, 22, 11, 30, 5, 16] utilizando o
// algoritmo Insertion Sort.
//
// (Simulado 2 no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só
// escrever o vetor no fim de cada iteração. O processo vale ponto, então não
// pule nenhuma.)
//
// Insertion Sort do slide: em cada iteração i, pega key = vetor[i], empurra
// para a direita os MAIORES que a key e encaixa a key no buraco.
//
// Valor   19  8   27  14  3   22  11  30  5   16
// Índice  0   1   2   3   4   5   6   7   8   9
//
// A barrinha | separa a parte JÁ ORDENADA (esquerda) da parte que falta
// (direita). Ela fica logo depois do índice i e anda uma casa por iteração.
//
// Início → 19 | 8 27 14 3 22 11 30 5 16
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Iteração 1 (i = 1) → 8, 19 | 27 14 3 22 11 30 5 16
// Iteração 2 (i = 2) → 8, 19, 27 | 14 3 22 11 30 5 16
// Iteração 3 (i = 3) → 8, 14, 19, 27 | 3 22 11 30 5 16
// Iteração 4 (i = 4) → 3, 8, 14, 19, 27 | 22 11 30 5 16
// Iteração 5 (i = 5) → 3, 8, 14, 19, 22, 27 | 11 30 5 16
// Iteração 6 (i = 6) → 3, 8, 11, 14, 19, 22, 27 | 30 5 16
// Iteração 7 (i = 7) → 3, 8, 11, 14, 19, 22, 27, 30 | 5 16
// Iteração 8 (i = 8) → 3, 5, 8, 11, 14, 19, 22, 27, 30 | 16
// Iteração 9 (i = 9) → 3, 5, 8, 11, 14, 16, 19, 22, 27, 30 |
//
// Vetor final → [3, 5, 8, 11, 14, 16, 19, 22, 27, 30]
