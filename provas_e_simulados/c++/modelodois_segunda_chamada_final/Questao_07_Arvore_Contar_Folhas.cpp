// NOTA: 1.5 / 1.5
// QUESTÃO 07 – Árvores Binárias: contar folhas (1,5)
// Crie uma função RECURSIVA que retorne quantas folhas (nós sem nenhum filho)
// uma árvore binária possui. (apenas função)
//
// (Simulado 2 no modelo da 2ª Chamada AED 2026.1. Na prova é no papel e só a
// função. Aqui a struct e uma main de teste já estão prontas: escreva só o
// corpo de contarFolhas e rode.)
//
// Árvore de teste montada na main:
//
//                 60
//              /      \
//            35        80
//           /  \         \
//         20    45        90
//              /  \      /
//            40    50   85
//
// Folhas (nenhum filho): 20, 40, 50 e 85.
// O 80 e o 90 têm UM filho só: NÃO são folhas e não contam.
//
// Saída esperada:
//   Arvore de teste -> 4 (esperado 4)
//   Arvore vazia    -> 0 (esperado 0)
//   So a raiz       -> 1 (esperado 1)
//   Arvore torta    -> 1 (esperado 1)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "provas_e_simulados_final/c++/modelodois_segunda_chamada_final/Questao_07_Arvore_Contar_Folhas.cpp" -o "provas_e_simulados_final/c++/modelodois_segunda_chamada_final/q07.out" && "./provas_e_simulados_final/c++/modelodois_segunda_chamada_final/q07.out"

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

int contarFolhas(NoArv* raiz)
{
    if (raiz == nullptr)
    {
        return 0;
    }

    if (raiz->dir == nullptr && raiz->esq == nullptr)
    {
        return 1;
    }

    return contarFolhas(raiz->dir) + contarFolhas(raiz->esq);
}


// ============================================================================
// main de teste (não precisa mexer)
// ============================================================================

int main()
{
    NoArv* raiz = criarNo(60);
    raiz->esq = criarNo(35);
    raiz->dir = criarNo(80);
    raiz->esq->esq = criarNo(20);
    raiz->esq->dir = criarNo(45);
    raiz->esq->dir->esq = criarNo(40);
    raiz->esq->dir->dir = criarNo(50);
    raiz->dir->dir = criarNo(90);
    raiz->dir->dir->esq = criarNo(85);

    NoArv* so_raiz = criarNo(99);

    // árvore "torta" (cada nó só tem filho à direita): 10 → 20 → 30 → 40
    NoArv* torta = criarNo(10);
    torta->dir = criarNo(20);
    torta->dir->dir = criarNo(30);
    torta->dir->dir->dir = criarNo(40);

    cout << "Arvore de teste -> " << contarFolhas(raiz) << " (esperado 4)" << endl;
    cout << "Arvore vazia    -> " << contarFolhas(NULL) << " (esperado 0)" << endl;
    cout << "So a raiz       -> " << contarFolhas(so_raiz) << " (esperado 1)" << endl;
    cout << "Arvore torta    -> " << contarFolhas(torta) << " (esperado 1)" << endl;

    return 0;
}
