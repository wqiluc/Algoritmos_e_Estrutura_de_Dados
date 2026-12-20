// NOTA: 0,6 / 1,0 (nota da tentativa; a tabela abaixo já está corrigida)
// QUESTÃO 04 – Pilha e fila: operações (1,0)
//
// A pilha é uma estrutura de dados do tipo LIFO (Last In, First Out): as
// inserções (empilhar) e remoções (desempilhar) acontecem sempre no topo. Já
// a fila é do tipo FIFO (First In, First Out): os elementos entram no fim e
// saem do início. Considere uma fila F e uma pilha P, ambas inicialmente
// vazias, e a sequência de operações abaixo:
//
//   enfileirar(F, 3); enfileirar(F, 7); enfileirar(F, 1); enfileirar(F, 9);
//   x = desenfileirar(F); empilhar(P, x);
//   x = desenfileirar(F); empilhar(P, x);
//   empilhar(P, 5);
//   x = desempilhar(P); enfileirar(F, x);
//   x = desenfileirar(F); empilhar(P, x);
//
// Ao final, o conteúdo da pilha P, do topo para a base, será: Justifique sua
// resposta.
//
// (Simulado no modelo da 2ª Chamada AED 2026.1. Na prova é NO PAPEL: marque
// um X e justifique mostrando como ficam F e P depois de cada operação.)
//
// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================
//
// Operação                           F (início → fim)       P (topo → base)
// enfileirar 3, 7, 1, 9           →  3 7 1 9                (vazia)
// x = desenfileirar; empilhar x   →  7 1 9                  3
// x = desenfileirar; empilhar x   →  1 9                    7 3
// empilhar 5                      →  1 9                    5 7 3
// x = desempilhar; enfileirar x   →  1 9 5                  7 3
// x = desenfileirar; empilhar x   →  9 5                    1 7 3
//
// CORRIGIDO: da 3ª linha em diante. desenfileirar SEMPRE tira do início da F
// (o 7 sai da F e vai para o topo da P); empilhar 5 mexe só na P, não na F;
// desempilhar tira o topo da P (o 5) e ele entra no FIM da F; por último sai
// o 1 do início da F e vai para o topo da P. P final (topo → base): 1, 7, 3.
//
// (   ) 5, 7, 3
// (x) 1, 7, 3
// (   ) 3, 7, 1
// (   ) 5, 1, 9
// (   ) nenhuma das anteriores
