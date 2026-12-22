// NOTA: 1.0 / 1.0
// QUESTÃO 01 – Bubble Sort (1,0)
// Ordene o vetor: [16, 7, 21, 3, 12, 9, 18, 5, 14, 1] utilizando o algoritmo
// Bubble Sort.
//
// (Simulado 2 no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só
// escrever o vetor no fim de cada passada. O processo vale ponto, então não
// pule nenhuma passada.)
//
// Bubble Sort do slide (SEM a flag `trocou`): a cada passada, compara
// vetor[j] com vetor[j + 1] e troca se o da esquerda for maior. Depois da
// passada k, os k últimos já estão no lugar certo.
//
// Valor   16  7   21  3   12  9   18  5   14  1
// Índice  0   1   2   3   4   5   6   7   8   9
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Passada 1 → 7 16 3 12 9 18 5 14 1 21
// Passada 2 → 7 3 12 9 16 5 14 1 18 21
// Passada 3 → 3 7 9 12 5 14 1 16 18 21
// Passada 4 → 3 7 9 5 12 1 14 16 18 21
// Passada 5 → 3 7 5 9 1 12 14 16 18 21
// Passada 6 → 3 5 7 1 9 12 14 16 18 21
// Passada 7 → 3 5 1 7 9 12 14 16 18 21
// Passada 8 → 3 1 5 7 9 12 14 16 18 21
// Passada 9 → 1 3 5 7 9 12 14 16 18 21
//
// Vetor final → [1 3 5 7 9 12 14 16 18 21]
