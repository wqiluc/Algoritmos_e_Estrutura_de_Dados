// NOTA: 0.6 / 1.0 (nota da tentativa; o código abaixo já está corrigido. 3ª versão: caso base, recursão nos 2 lados, soma e return certos; no if um esq == nullptr devia ser !=, aí a folha conta e o "só esquerda" não: passou 1 dos 5 testes)
// QUESTÃO 05 – Árvores Binárias: nós com exatamente um filho (1,0)
// [bloco: CÓDIGO 1ª UNIDADE 3,0]
// Crie uma função RECURSIVA que retorne quantos nós de uma árvore binária
// possuem EXATAMENTE UM filho. (apenas função)
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é no papel e só a função. Aqui a struct e uma main de teste já
// estão prontas: escreva a função contarUmFilho e rode.)
//
// Árvore de teste montada na main:
//
//                    60
//                 /      \
//               35        80
//              /  \         \
//            20    45        90
//           /     /  \      /
//         15    40    50   85
//
// Nós com exatamente um filho: 20 (só esq), 80 (só dir) e 90 (só esq) → 3.
// O 60, o 35 e o 45 têm DOIS filhos; 15, 40, 50 e 85 são folhas: não contam.
//
// Saída esperada:
//   Arvore de teste -> 3 (esperado 3)
//   Arvore vazia    -> 0 (esperado 0)
//   So a raiz       -> 0 (esperado 0)
//   Arvore torta    -> 3 (esperado 3)
//   Arvore cheia    -> 0 (esperado 0)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "modelo_professor/Questao_05_Arvore_Contar_Um_Filho.cpp" -o "modelo_professor/q05.out" && "./modelo_professor/q05.out"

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
// SUA RESOLUÇÃO (só a função: int contarUmFilho(NoArv* raiz))
// ============================================================================

int contarUmFilho(NoArv* raiz)
{
    if (raiz == nullptr)
    {
        return 0;
    }

    int filhoDIR = contarUmFilho(raiz->dir);
    int filhoESQ = contarUmFilho(raiz->esq);

    // CORRIGIDO: o 1º lado do || era "dir == nullptr && esq == nullptr" (isso é
    // FOLHA, e folha não conta). Exatamente um filho = só esquerda OU só direita.
    if ((raiz->esq != nullptr && raiz->dir == nullptr) ||
        (raiz->esq == nullptr && raiz->dir != nullptr))
    {
        return 1 + filhoDIR + filhoESQ; // este nó conta, mais o que veio de baixo
    }

    // folha ou 2 filhos: este nó não conta, mas repassa o que achou embaixo
    return filhoDIR + filhoESQ;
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
    raiz->esq->esq->esq = criarNo(15);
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

    // árvore cheia de 3 nós: 2 com filhos 1 e 3
    NoArv* cheia = criarNo(2);
    cheia->esq = criarNo(1);
    cheia->dir = criarNo(3);

    cout << "Arvore de teste -> " << contarUmFilho(raiz) << " (esperado 3)" << endl;
    cout << "Arvore vazia    -> " << contarUmFilho(NULL) << " (esperado 0)" << endl;
    cout << "So a raiz       -> " << contarUmFilho(so_raiz) << " (esperado 0)" << endl;
    cout << "Arvore torta    -> " << contarUmFilho(torta) << " (esperado 3)" << endl;
    cout << "Arvore cheia    -> " << contarUmFilho(cheia) << " (esperado 0)" << endl;

    return 0;
}
