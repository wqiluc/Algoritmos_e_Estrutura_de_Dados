// QUESTÃO 07 – Hash com sondagem linear (programa completo) (1,5)
//                                              [bloco: CÓDIGO 2ª UNIDADE 3,5]
// Implemente uma tabela hash de tamanho 10, com função hash chave % 10 e
// tratamento de colisão por sondagem linear, onde realize as seguintes
// operações:
//
// a) Inserir uma chave, tratando a colisão por sondagem linear; (0,75)
// b) Buscar uma chave, retornando a posição dela na tabela ou -1; (0,5)
// c) Exibir a tabela, mostrando as posições vazias. (0,25)
//
// Na main, insira nesta ordem: 32, 47, 12, 57, 22, 89, 99, 9. Depois exiba a
// tabela e busque 22, 9 e 42.
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é no papel, escrevendo o código à mão. "Programa completo" =
// includes, defines, a tabela, as funções e a main.)
//
// Dica do slide: com `using namespace std;`, NÃO chame a função de `hash`
// (bate com std::hash e não compila). Use `funcaoHash`.
//
// Saída esperada (o formato pode mudar, os números não):
//   [0] 99
//   [1] 9
//   [2] 32
//   [3] 12
//   [4] 22
//   [5] VAZIO
//   [6] VAZIO
//   [7] 47
//   [8] 57
//   [9] 89
//   Buscar 22 -> posicao 4
//   Buscar 9 -> posicao 1
//   Buscar 42 -> nao encontrado
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "provas_e_simulados_final/c++/modelo_professor/Questao_07_Hash_Sondagem_Linear.cpp" -o "provas_e_simulados_final/c++/modelo_professor/q07.out" && "./provas_e_simulados_final/c++/modelo_professor/q07.out"

// ============================================================================
// SUA RESOLUÇÃO (programa completo: includes, defines, tabela, funções e main)
// ============================================================================

#include <iostream>
using namespace std;

#define TAM 10
#define VAZIO -1

int tabelaHash[TAM];

int funcaoHash(int chave) // não pode se chamar hash (bate com std::hash)
{
    return chave % TAM;
}

void inicializarTabela()
{
    for (int i = 0; i < TAM; i++)
    {
        tabelaHash[i] = VAZIO; // tem que rodar ANTES de inserir
    }
}

// a) Inserir com sondagem linear
int inserir(int chave)
{
    int indice = funcaoHash(chave);

    for (int i = 0; i < TAM; i++)
    {
        int tentativa = (indice + i) % TAM; // próxima posição; o % TAM dá a volta do 9 para o 0

        if (tabelaHash[tentativa] == VAZIO)
        {
            tabelaHash[tentativa] = chave;
            return tentativa; // inseriu aqui
        }
    }

    return -1; // rodou tudo: tabela cheia
}

// b) Buscar
int buscar(int chave)
{
    int indice = funcaoHash(chave);

    for (int i = 0; i < TAM; i++)
    {
        int tentativa = (indice + i) % TAM;

        if (tabelaHash[tentativa] == VAZIO)
        {
            return -1; // achou um buraco: a chave não está na tabela
        }

        if (tabelaHash[tentativa] == chave)
        {
            return tentativa; // achou
        }
    }

    return -1; // rodou a tabela toda
}

// c) Exibir
void exibirTabela()
{
    for (int i = 0; i < TAM; i++)
    {
        cout << "[" << i << "] ";

        if (tabelaHash[i] == VAZIO)
        {
            cout << "VAZIO" << endl;
        }
        else
        {
            cout << tabelaHash[i] << endl;
        }
    }
}

int main()
{
    int valores[8] = {32, 47, 12, 57, 22, 89, 99, 9};
    int buscas[3] = {22, 9, 42};

    inicializarTabela();

    for (int i = 0; i < 8; i++)
    {
        int pos = inserir(valores[i]);
        cout << "Inserir " << valores[i] << " -> posicao " << pos << endl;
    }

    cout << endl << "Tabela Hash:" << endl;
    exibirTabela();
    cout << endl;

    for (int i = 0; i < 3; i++)
    {
        int pos = buscar(buscas[i]);

        if (pos == -1)
        {
            cout << "Buscar " << buscas[i] << " -> nao encontrado" << endl;
        }
        else
        {
            cout << "Buscar " << buscas[i] << " -> posicao " << pos << endl;
        }
    }

    return 0;
}

// Inserções (chave % 10; se estiver ocupada, tenta a próxima):
//   32 → 2            47 → 7            12 → 2 (ocupada) → 3
//   57 → 7 → 8        22 → 2, 3 → 4     89 → 9
//   99 → 9 → 0 (deu a volta)            9 → 9, 0 → 1
// Buscar 42 → 2, 3, 4 ocupadas e diferentes → 5 VAZIO: para, não encontrado.

