// QUESTÃO 07 – Árvores Binárias: contar nós internos (1,5)
// Crie uma função RECURSIVA para contar quantos nós são internos (têm pelo
// menos 1 filho). (apenas função)
//
// (Prova 2ª Chamada AED 2026.1. Na prova é no papel e só a função. Aqui a
// struct e uma main de teste já estão prontas: escreva só o corpo de
// contarInternos e rode.)
//
// Árvore de teste montada na main:
//
//               50
//             /    \
//           30      70
//          /  \       \
//        20    40      80
//       /
//     10
//
// Internos (pelo menos 1 filho): 50, 30, 70 e 20. O 70 e o 20 têm UM filho só
// e contam também.
// Folhas (nenhum filho): 10, 40 e 80. Não contam.
//
// Saída esperada:
//   Arvore de teste -> 4 (esperado 4)
//   Arvore vazia    -> 0 (esperado 0)
//   So a raiz       -> 0 (esperado 0)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "final/prova_segunda_chamada/Questao_07_Arvore_Contar_Internos.cpp" -o "final/prova_segunda_chamada/q07.out" && "./final/prova_segunda_chamada/q07.out"

#include <iostream>
using namespace std;

struct NoArv
{
    int valor;
    NoArv* esq;
    NoArv* dir;
};

NoArv* criarNo(int valor)
{
    NoArv* novo = new NoArv;
    novo->valor = valor;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

// ============================================================================
// SUA RESOLUÇÃO (só a função)
// ============================================================================

int contarInternos(NoArv* raiz)
{

    int cont = 0;

    if (raiz != nullptr)
    {
        if (raiz->esq != nullptr || raiz->dir != nullptr)
        {
            cont++;
        }

        cont += contarInternos(raiz->esq);
        cont += contarInternos(raiz->dir);
    }

    return cont;
}

// ============================================================================
// main de teste (não precisa mexer)
// ============================================================================

int main()
{
    NoArv* raiz = criarNo(50);
    raiz->esq = criarNo(30);
    raiz->dir = criarNo(70);
    raiz->esq->esq = criarNo(20);
    raiz->esq->dir = criarNo(40);
    raiz->dir->dir = criarNo(80);
    raiz->esq->esq->esq = criarNo(10);

    NoArv* so_raiz = criarNo(99);

    cout << "Arvore de teste -> " << contarInternos(raiz) << " (esperado 4)" << endl;
    cout << "Arvore vazia    -> " << contarInternos(NULL) << " (esperado 0)" << endl;
    cout << "So a raiz       -> " << contarInternos(so_raiz) << " (esperado 0)" << endl;

    return 0;
}

// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// Solução do professor (igual ao PDF do gabarito):
//
// int contarInternos(NoArv *raiz){
//     if(raiz==NULL) return 0;
//     int atual=(raiz->esq!=NULL || raiz->dir!=NULL)?1:0;
//     return atual+
//            contarInternos(raiz->esq)+
//            contarInternos(raiz->dir);
// }
//
// Como pensar:
// - Caso base: árvore vazia (NULL) tem 0 nós internos.
// - O nó atual vale 1 se tiver filho na esquerda OU na direita. Se não tiver
//   nenhum, é folha e vale 0.
// - Resposta = o atual + internos da subárvore esquerda + internos da direita.
//
// Cuidado: é || (pelo menos 1 filho), não && (os dois filhos). Com && o 70 e o
// 20 da árvore de teste ficariam de fora e daria 2 em vez de 4.
//
// Para conferir no papel: internos = total de nós − folhas.
// Na árvore de teste: 7 − 3 = 4.
//
// ----------------------------------------------------------------------------
// A mesma ideia no estilo do contagemDeNos da COLA_FINAL (acumulador `cont`).
// Chamada: contagemDeNosInternos(raiz, 0)
//
// int contagemDeNosInternos(NoArv* raiz_arvore, int cont)
// {
//     if (!raiz_arvore)
//     {
//         return cont;
//     }
//
//     if (raiz_arvore->esq || raiz_arvore->dir)
//     {
//         cont++;
//     }
//     cont = contagemDeNosInternos(raiz_arvore->esq, cont);
//     cont = contagemDeNosInternos(raiz_arvore->dir, cont);
//     return cont;
// }
