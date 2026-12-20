// NOTA: 1,2 / 1,5 (nota da tentativa; o código abaixo já está corrigido)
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
// g++ -std=c++17 "prova_segunda_chamada/Questao_07_Arvore_Contar_Internos.cpp" -o "prova_segunda_chamada/q07.out" && "./prova_segunda_chamada/q07.out"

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
    int cont = 0; // CORRIGIDO: faltava o = 0

    if (raiz == nullptr)
    {
        return 0;
    }

    if (raiz->dir != nullptr || raiz->esq != nullptr)
    {
        cont++;
    }

    cont += contarInternos(raiz->dir);
    cont += contarInternos(raiz->esq);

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
