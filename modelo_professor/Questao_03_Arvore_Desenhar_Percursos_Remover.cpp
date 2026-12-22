// NOTA: 1.5 / 1.5 (a e c no papel; os 3 percursos da b estão certos e a pré-ordem confirma o desenho da a)
// QUESTÃO 03 – Árvore binária de busca no papel (1,5)  [bloco: ÁRVORE DESENHO 1,5]
// Considere uma árvore binária de busca inicialmente vazia. Execute os passos
// abaixo claramente:
//
// a) Construa a árvore, na ordem apresentada: 
// 50, 30, 72, 18, 41, 60, 85, 10, 25, 35, 45, 65, 90, 38, 63 (0,5)
// b) Escreva os percursos em pré-ordem, em ordem e pós-ordem (apenas a
//    sequência de números); (0,5)
// c) Remova o nó 30 e redesenhe a árvore (sempre utilizar o algoritmo da
//    direita). (0,5)
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é NO PAPEL.)
//
// Regra da ABB: MENOR vai para a ESQUERDA, MAIOR vai para a DIREITA. Todo
// valor novo começa a comparação PELA RAIZ e entra num galho vazio.
//
// "Algoritmo da direita" (remoção de nó com 2 filhos): o substituto é o
// SUCESSOR, o menor da subárvore DIREITA → 1 passo à direita, depois tudo à
// esquerda. Atenção: o 30 tem DOIS filhos, e o sucessor dele tem um filho.
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// a) Árvore:
//
//                          50
//                  /               \
//               30                   72
//            /      \             /      \
//          18        41         60        85
//         /  \      /  \          \         \
//       10    25  35    45         65        90
//                   \             /
//                    38         63
//
// Atenção ao 38 (50 → 30 → 41 → 35 → direita do 35) e ao 63
// (50 → 72 → 60 → 65 → esquerda do 65).
//
// b)
// Pré-ordem : 50 30 18 10 25 41 35 38 45 72 60 65 63 85 90
// Em ordem  : 10 18 25 30 35 38 41 45 50 60 63 65 72 85 90
// Pós-ordem : 10 25 18 38 35 45 41 30 63 65 60 90 85 72 50
//
// c) Árvore depois de remover o 30:
//
// O 30 tem dois filhos (18 e 41). Sucessor = menor da subárvore direita:
// 1 passo à direita (41), depois tudo à esquerda (35); o 35 não tem filho à
// esquerda, então o sucessor é o 35. O 35 sobe para o lugar do 30 e o filho
// direito dele (38) sobe para o lugar onde o 35 estava (filho esquerdo do 41).
//
//                          50
//                  /               \
//               35                   72
//            /      \             /      \
//          18        41         60        85
//         /  \      /  \          \         \
//       10    25  38    45         65        90
//                                 /
//                               63
//
// Em ordem depois : 10 18 25 35 38 41 45 50 60 63 65 72 85 90 (crescente: ok)
// Pré-ordem depois: 50 35 18 10 25 41 38 45 72 60 65 63 85 90
