// QUESTÃO 03 – Insertion Sort (1,0)
// Ordene o vetor: [26, 18, 32, 14, 3, 9, 23, 17, 6, 12] utilizando o
// algoritmo Insertion Sort.
//
// (Prova 2ª Chamada AED 2026.1. Na prova é NO PAPEL: é só escrever o vetor no
// fim de cada iteração. O processo vale ponto, então não pule nenhuma.)
//
// Insertion Sort do slide: em cada iteração i, pega key = vetor[i], empurra
// para a direita os MAIORES que a key e encaixa a key no buraco.
//
// Valor   26  18  32  14  3   9   23  17  6   12
// Índice  0   1   2   3   4   5   6   7   8   9
//
// A barrinha | separa a parte JÁ ORDENADA (esquerda) da parte que falta
// (direita). Ela fica logo depois do índice i e anda uma casa por iteração.
//
// Início → 26 | 18 32 14 3 9 23 17 6 12
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Iteração 1 (i = 1) →  18 26 | 32 14 3 9 23 17 6 12
// Iteração 2 (i = 2) →  18 26 32 | 14 3 9 23 17 6 12
// Iteração 3 (i = 3) →  14 18 26 32 | 3 9 23 17 6 12
// Iteração 4 (i = 4) →  3 14 18 26 32 | 9 23 17 6 12 
// Iteração 5 (i = 5) →  3 9 14 18 26 32 | 23 17 6 12
// Iteração 6 (i = 6) →  3 9 14 18 23 26 32 | 17 6 12
// Iteração 7 (i = 7) →  3 9 14 17 18 23 26 32 | 6 12
// Iteração 8 (i = 8) →  3 6 9 14 17 18 23 26 32 | 12
// Iteração 9 (i = 9) →  3 6 9 12 14 17 18 23 26 32 |  
//
// Vetor final → [3, 6, 9, 12, 14, 17, 18, 23, 26, 32] total de 31 deslocamentos.
//
// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// Vetores = gabarito do professor. Key e deslocamentos: conferidos rodando o
// algoritmo.
//
// Iteração 1 (i = 1, key = 18) → 18 26 | 32 14 3 9 23 17 6 12   (1 deslocamento)
// Iteração 2 (i = 2, key = 32) → 18 26 32 | 14 3 9 23 17 6 12   (0: nada muda)
// Iteração 3 (i = 3, key = 14) → 14 18 26 32 | 3 9 23 17 6 12   (3 deslocamentos)
// Iteração 4 (i = 4, key = 3)  → 3 14 18 26 32 | 9 23 17 6 12   (4 deslocamentos)
// Iteração 5 (i = 5, key = 9)  → 3 9 14 18 26 32 | 23 17 6 12   (4 deslocamentos)
// Iteração 6 (i = 6, key = 23) → 3 9 14 18 23 26 32 | 17 6 12   (2 deslocamentos)
// Iteração 7 (i = 7, key = 17) → 3 9 14 17 18 23 26 32 | 6 12   (4 deslocamentos)
// Iteração 8 (i = 8, key = 6)  → 3 6 9 14 17 18 23 26 32 | 12   (7 deslocamentos)
// Iteração 9 (i = 9, key = 12) → 3 6 9 12 14 17 18 23 26 32 |   (6 deslocamentos)
//
// Vetor final → [3, 6, 9, 12, 14, 17, 18, 23, 26, 32]
//
// Total: 31 deslocamentos.
//
// Cuidado com a iteração 2: o 32 já é maior que o 26, então ninguém anda e o
// vetor fica IGUAL ao da iteração 1. No gabarito do professor as linhas 1 e 2
// são iguais. Na prova, repita a linha: não pule a iteração.
