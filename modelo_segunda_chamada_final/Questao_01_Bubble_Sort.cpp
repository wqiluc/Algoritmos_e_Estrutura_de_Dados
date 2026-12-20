// NOTA: 1,0 / 1,0
// QUESTÃO 01 – Bubble Sort (1,0)
// Ordene o vetor: [12, 5, 17, 8, 3, 14, 10, 6, 15, 2] utilizando o algoritmo
// Bubble Sort.
//
// (Simulado no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só
// escrever o vetor no fim de cada passada. O processo vale ponto, então não
// pule nenhuma passada.)
//
// Bubble Sort do slide (SEM a flag `trocou`): a cada passada, compara
// vetor[j] com vetor[j + 1] e troca se o da esquerda for maior. Depois da
// passada k, os k últimos já estão no lugar certo.
//
// Valor   12  5   17  8   3   14  10  6   15  2
// Índice  0   1   2   3   4   5   6   7   8   9
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Passada 1 → 5 12 8 3 14 10 6 15 2 17
// Passada 2 → 5 8 3 12 10 6 14 2 15 17
// Passada 3 → 5 3 8 10 6 12 2 14 15 17
// Passada 4 → 3 5 8 6 10 2 12 14 15 17
// Passada 5 → 3 5 6 8 2 10 12 14 15 17
// Passada 6 → 3 5 6 2 8 10 12 14 15 17
// Passada 7 → 3 5 2 6 8 10 12 14 15 17
// Passada 8 → 3 2 5 6 8 10 12 14 15 17
// Passada 9 → 2 3 5 6 8 10 12 14 15 17
//
// Vetor final → [2 3 5 6 8 10 12 14 15 17]
