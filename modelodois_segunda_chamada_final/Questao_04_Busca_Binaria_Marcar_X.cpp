// NOTA: 1.0 / 1.0
// QUESTÃO 04 – Busca binária: marque um X (1,0)
//
// A busca binária só funciona em vetores ORDENADOS. A cada passo ela olha o
// elemento do meio, com meio = (inicio + fim) / 2 (divisão inteira), e
// descarta a metade onde o valor procurado não pode estar: se vetor[meio] for
// menor que o valor, segue pela direita (inicio = meio + 1); se for maior,
// segue pela esquerda (fim = meio - 1). Considere o vetor ordenado abaixo e a
// busca binária pelo valor 44.
//
// Valor   5   11  16  23  29  34  40  44  52  58  67  73
// Índice  0   1   2   3   4   5   6   7   8   9   10  11
//
// Os elementos comparados com o 44, na ordem em que a busca os visita, são:
//
// (Simulado 2 no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL: marque
// um X
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================ 
//
//
//
//
// (   ) 34, 52, 44
// (   ) 40, 58, 52, 44
// (x) 34, 52, 40, 44
// (   ) 34, 40, 44
// (   ) nenhuma das anteriores
