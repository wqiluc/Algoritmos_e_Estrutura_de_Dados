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

// i = 0: 8 5 1 17 3 19 (4 trocas) 
// i = 1: 5 1 8 3 17 19 (3 trocas)
// i = 2: 1 5 3 8 17 19 (2 trocas)
// i = 3: 1 3 5 8 17 19 (1 troca)

//
// (   ) 9 trocas
// ( X ) 10 trocas
// (   ) 11 trocas
// (   ) 12 trocas
// (   ) nenhuma das anteriores
//
    // Justificativa: o bubble sort realiza uma troca para cada inversão 
    // (um par em que o maior vem antes do menor). 
    // Contando as inversões para cada número, temos:
//
// Total de trocas → 4 + 3 + 2 + 1 = 10 trocas (e 5+4+3+2+1 = 15 comparações).
//
// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// (   ) 9 trocas
// ( X ) 10 trocas
// (   ) 11 trocas
// (   ) 12 trocas
// (   ) nenhuma das anteriores
//
// Resposta do professor: 10 trocas.
// As trocas, na ordem em que acontecem (gabarito do professor):
// 17↔8, 17↔5, 17↔1, 19↔3, 8↔5, 8↔1, 17↔3, 5↔1, 8↔3, 5↔3
//
// As mesmas trocas separadas por passada (conferido rodando o algoritmo):
//
// Passada 1 → 8 5 1 17 3 19   (17↔8, 17↔5, 17↔1, 19↔3 = 4 trocas)
// Passada 2 → 5 1 8 3 17 19   (8↔5, 8↔1, 17↔3        = 3 trocas)
// Passada 3 → 1 5 3 8 17 19   (5↔1, 8↔3              = 2 trocas)
// Passada 4 → 1 3 5 8 17 19   (5↔3                   = 1 troca)
// Passada 5 → 1 3 5 8 17 19   (nenhuma troca)
//
// Total: 4 + 3 + 2 + 1 = 10 trocas (e 5+4+3+2+1 = 15 comparações).
//
// Atalho para conferir: o Bubble faz exatamente UMA troca por INVERSÃO (um
// par em que o maior vem antes do menor). Para cada número, conte quantos
// MENORES aparecem depois dele:
//   17 → 8, 5, 1, 3 = 4
//    8 → 5, 1, 3    = 3
//    5 → 1, 3       = 2
//    1 → nenhum     = 0
//   19 → 3          = 1
//   Total           = 10
