// QUESTÃO EXTRA 03 – Insertion Sort (0,5)
// Ordene [24,9,31,4,17,12,28,2,20,15] mostrando todas as iterações.
//
// (Treino no estilo da Questão 05 da AV2 SI 2026.1. Na prova é NO PAPEL:
// é só escrever o vetor no fim de cada iteração.)
//
// Insertion Sort do slide: em cada iteração i, pega key = vetor[i], empurra
// para a direita os MAIORES que a key e encaixa a key no buraco.
//
// Valor   24  9   31  4   17  12  28  2   20  15
// Índice  0   1   2   3   4   5   6   7   8   9
//
// A barrinha | separa a parte JÁ ORDENADA (esquerda) da parte que falta
// (direita). Ela fica logo depois do índice i e anda uma casa por iteração.
//
// Início → 24 | 9 31 4 17 12 28 2 20 15
//
// Iteração 1 (i = 1) → 9 24 | 31 4 17 12 28 2 20 15
// Iteração 2 (i = 2) → 9 24 31 | 4 17 12 28 2 20 15
// Iteração 3 (i = 3) → 4 9 24 31 | 17 12 28 2 20 15
// Iteração 4 (i = 4) → 4 9 17 24 31 | 12 28 2 20 15
// Iteração 5 (i = 5) → 4 9 12 17 24 31 | 28 2 20 15
// Iteração 6 (i = 6) → 4 9 12 17 24 28 31 | 2 20 15
// Iteração 7 (i = 7) → 2 4 9 12 17 24 28 31 | 20 15
// Iteração 8 (i = 8) → 2 4 9 12 17 20 24 28 31 | 15
// Iteração 9 (i = 9) →  2 4 9 12 15 17 20 24 28 31 |
//
// Vetor final → [2, 4, 9, 12, 15, 17, 20, 24, 28, 31]
//
//
// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// Iteração 1 (i = 1) → 9 24 | 31 4 17 12 28 2 20 15 - (key = 9, 1 deslocamento)
// Iteração 2 (i = 2) → 9 24 31 | 4 17 12 28 2 20 15 - (key = 31, 0 deslocamentos)
// Iteração 3 (i = 3) → 4 9 24 31 | 17 12 28 2 20 15 - (key = 4, 3 deslocamentos)
// Iteração 4 (i = 4) → 4 9 17 24 31 | 12 28 2 20 15 - (key = 17, 2 deslocamentos)
// Iteração 5 (i = 5) → 4 9 12 17 24 31 | 28 2 20 15 - (key = 12, 3 deslocamentos)
// Iteração 6 (i = 6) → 4 9 12 17 24 28 31 | 2 20 15 - (key = 28, 1 deslocamento)
// Iteração 7 (i = 7) → 2 4 9 12 17 24 28 31 | 20 15 - (key = 2, 7 deslocamentos)
// Iteração 8 (i = 8) → 2 4 9 12 17 20 24 28 31 | 15 - (key = 20, 3 deslocamentos)
// Iteração 9 (i = 9) → 2 4 9 12 15 17 20 24 28 31 | - (key = 15, 5 deslocamentos)
//
// Vetor final → [2, 4, 9, 12, 15, 17, 20, 24, 28, 31]
//
// a) 1, 0, 3, 2, 3, 1, 7, 3, 5 → total = 25 deslocamentos.
//    (O teste vetor[j] > key é feito 31 vezes: 25 deram true, e mais 6
//    deram false, nas iterações 2, 4, 5, 6, 8 e 9, onde a key parou em
//    cima de alguém menor.)
// b) Na iteração 2 (key = 31): o 24 à esquerda já é menor, então o while
//    nem entra e a key fica onde está. No vetor, a linha só move a barrinha.
//    A key foi parar no índice 0 nas iterações 1 (9), 3 (4) e 7 (2). Nelas
//    o while parou pelo j >= 0 (o j chegou em -1), não pelo vetor[j] > key:
//    a key era menor que TODOS da parte ordenada.
// c) 25 trocas. Cada troca do Bubble e cada deslocamento do Insertion
//    desfazem exatamente 1 inversão (par fora de ordem), e este vetor tem
//    25 inversões. Os dois algoritmos são O(n²) no pior caso.
// d) Só 9 vezes (1 por iteração, sempre false) e 0 deslocamentos: O(n) no
//    melhor caso. O Selection Sort faria as mesmas 45 comparações de sempre.
