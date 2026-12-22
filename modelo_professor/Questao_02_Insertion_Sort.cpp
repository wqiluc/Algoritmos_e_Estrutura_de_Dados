// NOTA: 1.0 / 1.0 (as 9 iterações estão certas)
// QUESTÃO 02 – Insertion Sort (1,0) [bloco: SORTS 2,0]
// Ordene o vetor: [21, 9, 30, 4, 17, 12, 26, 2, 15, 7] utilizando o
// algoritmo Insertion Sort, mostrando todas as iterações.
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é NO PAPEL: é só escrever o vetor no fim de cada iteração. O
// processo vale ponto, então não pule nenhuma.)
//
// Insertion Sort do slide: em cada iteração i, pega key = vetor[i], empurra
// para a direita os MAIORES que a key e encaixa a key no buraco.
//
// Valor   21  9   30  4   17  12  26  2   15  7
// Índice  0   1   2   3   4   5   6   7   8   9
//
// A barrinha | separa a parte JÁ ORDENADA (esquerda) da parte que falta
// (direita). Ela fica logo depois do índice i e anda uma casa por iteração.
//
// Início → 21 | 9 30 4 17 12 26 2 15 7
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Iteração 1 (i = 1) → 9, 21 | 30 4 17 12 26 2 15 7
// Iteração 2 (i = 2) → 9, 21, 30 | 4 17 12 26 2 15 7
// Iteração 3 (i = 3) → 4, 9, 21, 30 | 17 12 26 2 15 7
// Iteração 4 (i = 4) → 4, 9, 17, 21, 30 | 12 26 2 15 7
// Iteração 5 (i = 5) → 4, 9, 12, 17, 21, 30 | 26 2 15 7
// Iteração 6 (i = 6) → 4, 9, 12, 17, 21, 26, 30 | 2 15 7
// Iteração 7 (i = 7) → 2, 4, 9, 12, 17, 21, 26, 30 | 15 7
// Iteração 8 (i = 8) → 2, 4, 9, 12, 15, 17, 21, 26, 30 | 7
// Iteração 9 (i = 9) → 2, 4, 7, 9, 12, 15, 17, 21, 26, 30 |
//
// Vetor final → [2, 4, 7, 9, 12, 15, 17, 21, 26, 30]
