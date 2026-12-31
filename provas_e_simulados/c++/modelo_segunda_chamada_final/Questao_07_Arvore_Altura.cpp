// NOTA: 1,5 / 1,5
// QUESTÃO 07 – Árvores Binárias: altura (1,5)
// Crie uma função RECURSIVA que retorne a altura de uma árvore binária
// (considere que a árvore vazia tem altura 0 e que uma árvore só com a raiz
// tem altura 1). (apenas função)
//
// (Simulado no modelo da 2ª Chamada AED 2026.1. Na prova é no papel e só a
// função. Aqui a struct e uma main de teste já estão prontas: escreva só o
// corpo de altura e rode.)
//
// Árvore de teste montada na main (a mesma da Questão 03):
//
//                     42
//               /            \
//             17              68
//           /    \          /    \
//          9      30      55      81
//         /      /  \       \     /
//        4     23    36      60  77
//
// Altura = número de níveis do caminho mais longo da raiz até uma folha.
// Aqui: 42 → 17 → 9 → 4 (4 níveis). Também dá 4 por 42 → 68 → 55 → 60.
//
// Saída esperada:
//   Arvore de teste -> 4 (esperado 4)
//   Arvore vazia    -> 0 (esperado 0)
//   So a raiz       -> 1 (esperado 1)
//   Arvore torta    -> 5 (esperado 5)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "provas_e_simulados_final/c++/modelo_segunda_chamada_final/Questao_07_Arvore_Altura.cpp" -o "provas_e_simulados_final/c++/modelo_segunda_chamada_final/q07.out" && "./provas_e_simulados_final/c++/modelo_segunda_chamada_final/q07.out"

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

int alturaArvore(NoArv* raiz)
{
    if (raiz == nullptr)
    {
        return 0;
    }

    int altDIR, altESQ;
    altDIR = alturaArvore(raiz->dir);
    altESQ = alturaArvore(raiz->esq);

    if (altDIR>altESQ)
    {
        return 1+altDIR;
    }
    else
    {
        return 1+altESQ;
    }
}


// ============================================================================
// main de teste (não precisa mexer)
// ============================================================================

int main()
{
    NoArv* raiz = criarNo(42);
    raiz->esq = criarNo(17);
    raiz->dir = criarNo(68);
    raiz->esq->esq = criarNo(9);
    raiz->esq->dir = criarNo(30);
    raiz->esq->esq->esq = criarNo(4);
    raiz->esq->dir->esq = criarNo(23);
    raiz->esq->dir->dir = criarNo(36);
    raiz->dir->esq = criarNo(55);
    raiz->dir->dir = criarNo(81);
    raiz->dir->esq->dir = criarNo(60);
    raiz->dir->dir->esq = criarNo(77);

    NoArv* so_raiz = criarNo(99);

    // árvore "torta" (cada nó só tem filho à direita): 10 → 20 → 30 → 40 → 50
    NoArv* torta = criarNo(10);
    torta->dir = criarNo(20);
    torta->dir->dir = criarNo(30);
    torta->dir->dir->dir = criarNo(40);
    torta->dir->dir->dir->dir = criarNo(50);

    cout << "Arvore de teste -> " << alturaArvore(raiz) << " (esperado 4)" << endl;
    cout << "Arvore vazia    -> " << alturaArvore(NULL) << " (esperado 0)" << endl;
    cout << "So a raiz       -> " << alturaArvore(so_raiz) << " (esperado 1)" << endl;
    cout << "Arvore torta    -> " << alturaArvore(torta) << " (esperado 5)" << endl;

    return 0;
}
