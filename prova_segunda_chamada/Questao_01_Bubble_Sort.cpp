// NOTA: 1,0 / 1,0
// QUESTÃO 01 – Bubble Sort (1,0)
// Ordene o vetor: [9, 4, 10, 3, 6, 8, 5, 2, 7, 1] utilizando o algoritmo
// Bubble Sort.
//
// (Prova 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só escrever o vetor no
// fim de cada passada. O processo vale ponto, então não pule nenhuma passada.)
//
// Bubble Sort do slide (SEM a flag `trocou`): a cada passada, compara
// vetor[j] com vetor[j + 1] e troca se o da esquerda for maior. Depois da
// passada k, os k últimos já estão no lugar certo.
//
// Valor   9   4   10  3   6   8   5   2   7   1
// Índice  0   1   2   3   4   5   6   7   8   9
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Passada 1 → 4 9 3 6 8 5 2 7 1 10
// Passada 2 → 4 3 6 8 5 2 7 1 9 10
// Passada 3 → 3 4 6 5 2 7 1 8 9 10
// Passada 4 → 3 4 5 2 6 1 7 8 9 10
// Passada 5 → 3 4 2 5 1 6 7 8 9 10
// Passada 6 → 3 2 4 1 5 6 7 8 9 10
// Passada 7 → 2 3 1 4 5 6 7 8 9 10
// Passada 8 → 2 1 3 4 5 6 7 8 9 10
// Passada 9 → 1 2 3 4 5 6 7 8 9 10
//
// Vetor final → [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
