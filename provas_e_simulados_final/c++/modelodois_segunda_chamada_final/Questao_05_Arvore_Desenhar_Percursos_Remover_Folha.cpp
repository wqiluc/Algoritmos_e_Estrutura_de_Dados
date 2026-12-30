// NOTA: 1.0 / 1.0 (a e c feitos no papel; os desenhos abaixo são os do gabarito)
// QUESTÃO 05 – Árvore binária de busca no papel (1,0)
// Insira, nesta ordem, os valores [47, 25, 70, 36, 12, 88, 58, 30, 6, 41, 64,
// 19, 33] em uma árvore binária de busca inicialmente vazia.
//
// a) Desenhe a árvore resultante; (0,3)
// b) Escreva os percursos em pré-ordem, em ordem e pós-ordem; (0,4)
// c) Remova a folha 33 e desenhe a árvore final. (0,3)
//
// (Simulado 2 no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL.)
//
// Regra da ABB: MENOR vai para a ESQUERDA, MAIOR vai para a DIREITA. Todo
// valor novo começa a comparação PELA RAIZ e entra num galho vazio. Atenção:
// os valores NÃO estão em ordem de nível, então siga a ordem da lista.
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// a) Árvore: Papel (✅)
//
//                     47
//               /            \
//             25              70
//           /    \          /    \
//         12      36      58      88
//        /  \    /  \       \
//       6   19  30   41      64
//                 \
//                  33
//
// b)
// Pré-ordem: 47 25 12 6 19 36 30 33 41 70 58 64 88
// Em ordem: 6 12 19 25 30 33 36 41 47 58 64 70 88
// Pós-ordem: 6 19 12 33 30 41 36 25 64 58 88 70 47
//
// c) Árvore depois de remover a folha 33: Papel (🆗)
//
// O 33 é folha (filho direito do 30, sem filhos): é só tirar o nó e deixar
// 30->dir = NULL. Ninguém sobe. Depois da remoção, o 30 vira folha.
//
//                     47
//               /            \
//             25              70
//           /    \          /    \
//         12      36      58      88
//        /  \    /  \       \
//       6   19  30   41      64
//
// Em ordem final: 6 12 19 25 30 36 41 47 58 64 70 88
// Folhas antes: 6, 19, 33, 41, 64, 88. Folhas depois: 6, 19, 30, 41, 64, 88.