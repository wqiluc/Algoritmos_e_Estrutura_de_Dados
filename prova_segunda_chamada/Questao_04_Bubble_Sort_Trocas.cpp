// NOTA: 1,0 / 1,0
// QUESTÃO 04 – Bubble Sort: quantas trocas? (1,0)
//
// O Bubble Sort, também conhecido como método bolha, é um algoritmo utilizado
// para organizar uma sequência de números ou outros elementos em ordem
// crescente ou decrescente. A implementação percorre a sequência de itens
// ordenáveis e faz a troca, quando necessária. Nesse sentido, para ordenar, de
// modo crescente, o array {17, 8, 5, 1, 19, 3}, utilizando o método bolha,
// serão necessárias: Justifique sua resposta.
//
// (Prova 2ª Chamada AED 2026.1. Na prova é NO PAPEL: marque um X e justifique
// mostrando as passadas e as trocas de cada uma.)
//
// Valor   17  8   5   1   19  3
// Índice  0   1   2   3   4   5
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Passada 1 → 8 5 1 17 3 19 (4 trocas)
// Passada 2 → 5 1 8 3 17 19 (3 trocas)
// Passada 3 → 1 5 3 8 17 19 (2 trocas)
// Passada 4 → 1 3 5 8 17 19 (1 troca)
// Passada 5 → 1 3 5 8 17 19 (0 trocas)
//
// (   ) 9 trocas
// (x) 10 trocas
// (   ) 11 trocas
// (   ) 12 trocas
// (   ) nenhuma das anteriores
