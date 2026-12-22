// NOTA: 1.0 / 1.0 (passada 1 refeita na conferência; as 9 passadas estão certas)
// QUESTÃO 01 – Bubble Sort (1,0) [bloco: SORTS 2,0]
// Ordene o vetor: [14, 3, 19, 8, 11, 16, 5, 20, 7, 1] utilizando o algoritmo
// Bubble Sort, mostrando todas as iterações.
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é NO PAPEL: é só escrever o vetor no fim de cada passada. O
// processo vale ponto, então não pule nenhuma passada.)
//
// Bubble Sort do slide (SEM a flag `trocou`): a cada passada, compara
// vetor[j] com vetor[j + 1] e troca se o da esquerda for maior. Depois da
// passada k, os k últimos já estão no lugar certo.
//
// Valor   14  3   19  8   11  16  5   20  7   1
// Índice  0   1   2   3   4   5   6   7   8   9
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Passada 1 → 3 14 8 11 16 5 19 7 1 20
// Passada 2 → 3 8 11 14 5 16 7 1 19 20
// Passada 3 → 3 8 11 5 14 7 1 16 19 20
// Passada 4 → 3 8 5 11 7 1 14 16 19 20
// Passada 5 → 3 5 8 7 1 11 14 16 19 20
// Passada 6 → 3 5 7 1 8 11 14 16 19 20
// Passada 7 → 3 5 1 7 8 11 14 16 19 20
// Passada 8 → 3 1 5 7 8 11 14 16 19 20
// Passada 9 → 1 3 5 7 8 11 14 16 19 20
//
// Vetor final → [1 3 5 7 8 11 14 16 19 20]
