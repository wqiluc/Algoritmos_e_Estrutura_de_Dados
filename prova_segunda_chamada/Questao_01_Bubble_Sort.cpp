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
// Passada 1 → 4 9 3 6 8 5 2 7 1 10 (8 trocas)
// Passada 2 → 4 3 6 8 5 2 7 1 9 10 (7 trocas)
// Passada 3 → 3 4 6 5 2 7 1 8 9 10 (5 trocas)
// Passada 4 → 3 4 5 2 6 1 7 8 9 10 (3 trocas)
// Passada 5 → 3 4 2 5 1 6 7 8 9 10 (2 trocas)
// Passada 6 → 3 2 4 1 5 6 7 8 9 10 (2 trocas)
// Passada 7 → 2 3 1 4 5 6 7 8 9 10 (2 trocas)
// Passada 8 → 2 1 3 4 5 6 7 8 9 10 (1 troca)
// Passada 9 → 1 2 3 4 5 6 7 8 9 10 (1 troca)
//
// Vetor final → [1, 2, 3, 4, 5, 6, 7, 8, 9, 10] (total de 31 trocas)
//
// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// Vetores = gabarito do professor. Trocas por passada: conferidas rodando o
// algoritmo.
//
// Passada 1 → 4 9 3 6 8 5 2 7 1 10   (8 trocas)
// Passada 2 → 4 3 6 8 5 2 7 1 9 10   (7 trocas)
// Passada 3 → 3 4 6 5 2 7 1 8 9 10   (5 trocas)
// Passada 4 → 3 4 5 2 6 1 7 8 9 10   (3 trocas)
// Passada 5 → 3 4 2 5 1 6 7 8 9 10   (2 trocas)
// Passada 6 → 3 2 4 1 5 6 7 8 9 10   (2 trocas)
// Passada 7 → 2 3 1 4 5 6 7 8 9 10   (2 trocas)
// Passada 8 → 2 1 3 4 5 6 7 8 9 10   (1 troca)
// Passada 9 → 1 2 3 4 5 6 7 8 9 10   (1 troca)
//
// Vetor final → [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
//
// Total: 9+8+7+6+5+4+3+2+1 = 45 comparações (n(n-1)/2) e 31 trocas.
//
// Por que precisa das 9 passadas: o 1 começa no ÚLTIMO índice e o Bubble só
// anda com ele 1 casa para a esquerda por passada. Para chegar no índice 0 ele
// precisa de 9 passadas, então nenhuma passada fica igual à anterior.
