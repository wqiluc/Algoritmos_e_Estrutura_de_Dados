// QUESTÃO EXTRA 01 – Bubble Sort (0,5)
// Ordene [12,27,5,19,2,33,14,8,25,10] mostrando todas as iterações.
//
// (Treino no estilo da Questão 03 da AV2 SI 2026.1. Na prova é NO PAPEL:
// é só escrever o vetor no fim de cada passada.)
//
// Bubble Sort do slide (SEM a flag `trocou`): a cada passada, compara
// vetor[j] com vetor[j + 1] e troca se o da esquerda for maior. Depois da
// passada k, os k últimos já estão no lugar certo.
//
// Valor   12  27  5   19  2   33  14  8   25  10
// Índice  0   1   2   3   4   5   6   7   8   9
//
// Passada 1 → 12 5 19 2 27 14 8 25 10 33
// Passada 2 → 5 12 2 19 14 8 25 10 27 33
// Passada 3 → 5 2 12 14 8 19 10 25 27 33
// Passada 4 → 2 5 12 8 14 10 19 25 27 33
// Passada 5 → 2 5 8 12 10 14 19 25 27 33
// Passada 6 → 2 5 8 10 12 14 19 25 27 33
// Passada 7 → -
// Passada 8 → -
// Passada 9 → -
//
// Vetor final → [2, 5, 8, 10, 12, 14, 19, 25, 27, 33]
//
// Perguntas:
// a) Em qual passada o vetor já ficou ordenado? Passada 6

// b) Com a flag `trocou`, em qual passada o algoritmo pararia? Quantas
//    comparações ele economizaria em relação ao código do slide? 7, 42 comparações
// c) Depois da passada 3, quais índices já estão GARANTIDOS na posição
//    final? Por quê? 25 27 33; porque eles já estão ordenados.
// d) Quantas comparações e quantas trocas o código do slide faz no total? 23
//
// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// Passada 1 → 12 5 19 2 27 14 8 25 10 33 - (7 trocas)
// Passada 2 → 5 12 2 19 14 8 25 10 27 33 - (6 trocas)
// Passada 3 → 5 2 12 14 8 19 10 25 27 33 - (4 trocas)
// Passada 4 → 2 5 12 8 14 10 19 25 27 33 - (3 trocas)
// Passada 5 → 2 5 8 12 10 14 19 25 27 33 - (2 trocas)
// Passada 6 → 2 5 8 10 12 14 19 25 27 33 - (1 troca)
// Passada 7 → nada muda                  - (0 trocas)
// Passada 8 → nada muda                  - (0 trocas)
// Passada 9 → nada muda                  - (0 trocas)
//
// Vetor final → [2, 5, 8, 10, 12, 14, 19, 25, 27, 33]
//
// a) Na passada 6.
// b) Pararia depois da passada 7: é a primeira passada sem nenhuma troca.
//    Ele ainda precisa da passada 7 para "perceber" que está ordenado.
//    Com a flag: 9+8+7+6+5+4+3 = 42 comparações. Sem a flag: 45.
//    Economiza 3 comparações (as passadas 8 e 9: 2 + 1).
// c) Os índices 7, 8 e 9 (25, 27 e 33). Cada passada leva o MAIOR do trecho
//    que ainda falta para o fim, então depois da passada k os k últimos estão
//    no lugar. O resto (5 2 12 14 8 19 10) ainda está todo fora do lugar.
// d) Comparações: 9+8+7+6+5+4+3+2+1 = 45 (n(n-1)/2, sempre, sem a flag).
//    Trocas: 7+6+4+3+2+1 = 23.
