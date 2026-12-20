// NOTA: 1,0 / 1,0 (a e c feitos no papel; os desenhos abaixo são os do gabarito)
// QUESTÃO 03 – Árvore binária de busca no papel (1,0)
// Insira, nesta ordem, os valores [42, 17, 68, 9, 30, 55, 81, 4, 23, 36, 60, 77]
// em uma árvore binária de busca inicialmente vazia.
//
// a) Desenhe a árvore resultante; (0,3)
// b) Escreva os percursos em pré-ordem, em ordem e pós-ordem; (0,4)
// c) Remova o nó 42 utilizando o sucessor (menor valor da subárvore direita)
//    e desenhe a árvore final. (0,3)
//
// (Simulado no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL.)
//
// Regra da ABB: MENOR vai para a ESQUERDA, MAIOR vai para a DIREITA. Todo
// valor novo começa a comparação PELA RAIZ e entra num galho vazio.
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// a) Árvore:
//
//                     42
//               /            \
//             17              68
//           /    \          /    \
//          9      30      55      81
//         /      /  \       \     /
//        4     23    36      60  77
//
// b)
// Pré-ordem: 42 17 9 4 30 23 36 68 55 60 81 77
// Em ordem: 4 9 17 23 30 36 42 55 60 68 77 81
// Pós-ordem: 4 9 23 36 30 17 60 55 77 81 68 42
//
// c) Árvore depois de remover o 42:
//
// O 42 tem dois filhos. Sucessor = menor da subárvore direita
// (68 → 55, o 55 não tem filho à esquerda) = 55. O 55 vai para a raiz e o
// filho dele (60) sobe para o lugar onde o 55 estava.
//
//                     55
//               /            \
//             17              68
//           /    \          /    \
//          9      30      60      81
//         /      /  \             /
//        4     23    36          77
//
// Em ordem final: 4 9 17 23 30 36 55 60 68 77 81
