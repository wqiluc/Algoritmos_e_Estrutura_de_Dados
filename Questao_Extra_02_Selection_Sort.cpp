// QUESTÃO EXTRA 02 – Selection Sort (0,5)
// Ordene [31,14,26,7,19,3,22,11,28,16] mostrando todas as iterações.
//
// (Treino no estilo da Questão 04 da AV2 SI 2026.1. Na prova é NO PAPEL:
// é só escrever o vetor no fim de cada iteração.)
//
// Selection Sort do slide: em cada iteração i, acha o MENOR do trecho
// vetor[i..n-1] e troca com vetor[i]. O código do slide faz a troca mesmo
// quando o menor já está em vetor[i] (troca o elemento com ele mesmo).
//
// Valor   31  14  26  7   19  3   22  11  28  16
// Índice  0   1   2   3   4   5   6   7   8   9
//
// Iteração 1 (i = 0) → 3 14 26 7 19 31 22 11 28 16
// Iteração 2 (i = 1) → 3 7 26 14 19 31 22 11 28 16
// Iteração 3 (i = 2) → 3 7 11 14 19 31 22 26 28 16
// Iteração 4 (i = 3) → 3 7 11 14 19 31 22 26 28 16 (igual)
// Iteração 5 (i = 4) → 3 7 11 14 16 31 22 26 28 19
// Iteração 6 (i = 5) → 3 7 11 14 16 19 22 26 28 31
// Iteração 7 (i = 6) → 3 7 11 14 16 19 22 26 28 31
// Iteração 8 (i = 7) → -
// Iteração 9 (i = 8) → -
//
// Vetor final → [3, 7, 11, 14, 16, 19, 22, 26, 28, 31]
//
// Perguntas:
// a) Qual é o valor de indice_menor no fim de cada iteração?
// b) Em quais iterações o menor JÁ estava na posição i (troca consigo mesmo)?
// c) Em qual iteração o vetor ficou ordenado? Quantas comparações o
//    algoritmo ainda faz DEPOIS disso, à toa?
// d) Quantas comparações e quantas trocas REAIS o código do slide faz?
//    E se o vetor já começasse ordenado, quantas comparações seriam?
//
// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// Iteração 1 (i = 0) → 3 14 26 7 19 31 22 11 28 16 - (31 ↔ 3)
// Iteração 2 (i = 1) → 3 7 26 14 19 31 22 11 28 16 - (14 ↔ 7)
// Iteração 3 (i = 2) → 3 7 11 14 19 31 22 26 28 16 - (26 ↔ 11)
// Iteração 4 (i = 3) → 3 7 11 14 19 31 22 26 28 16 - (menor = 14, já no lugar)
// Iteração 5 (i = 4) → 3 7 11 14 16 31 22 26 28 19 - (19 ↔ 16)
// Iteração 6 (i = 5) → 3 7 11 14 16 19 22 26 28 31 - (31 ↔ 19)
// Iteração 7 (i = 6) → 3 7 11 14 16 19 22 26 28 31 - (menor = 22, já no lugar)
// Iteração 8 (i = 7) → 3 7 11 14 16 19 22 26 28 31 - (menor = 26, já no lugar)
// Iteração 9 (i = 8) → 3 7 11 14 16 19 22 26 28 31 - (menor = 28, já no lugar)
//
// Vetor final → [3, 7, 11, 14, 16, 19, 22, 26, 28, 31]
//
// a) indice_menor: 5, 3, 7, 3, 9, 9, 6, 7, 8.
//    Cuidado com a iteração 6: o 19 está no índice 9 porque a troca da
//    iteração 5 jogou ele lá. Sempre procure o menor no vetor ATUAL, não no
//    original!
// b) Iterações 4, 7, 8 e 9. Nelas o vetor NÃO muda: na prova, é só repetir
//    o vetor da linha de cima. Não pule a linha!
// c) Ficou ordenado na iteração 6. Como o Selection Sort não tem flag, ele
//    ainda faz as iterações 7, 8 e 9: 3 + 2 + 1 = 6 comparações à toa.
// d) Comparações: 9+8+7+6+5+4+3+2+1 = 45 (n(n-1)/2).
//    Trocas reais: 5 (iterações 1, 2, 3, 5 e 6). O código do slide executa
//    9 trocas, mas 4 são do elemento com ele mesmo.
//    Já ordenado: continua 45 comparações (e 0 trocas reais). O Selection
//    é O(n²) SEMPRE, até no melhor caso.