// QUESTÃO 06 – Busca Binária contando comparações (1,0)
//                                              [bloco: CÓDIGO 2ª UNIDADE 3,5]
// Crie uma função de busca binária que retorne a posição do valor procurado
// (ou -1 se ele não existir) e informe, POR REFERÊNCIA, quantas comparações
// foram feitas. Cada vez que um vetor[meio] é comparado com o valor, conta 1.
//
// Assinatura: int buscaBinaria(int vetor[], int tamanho, int valor, int &comparacoes);
//
// a) Implemente a função; (0,7) (apenas função)
// b) Para o vetor abaixo, mostre inicio, fim e meio a cada passo da busca pelo
//    valor 36 e diga quantas comparações foram feitas. (0,3)
//
// Valor   4   9   13  18  22  27  31  36  40  47  52  58
// Índice  0   1   2   3   4   5   6   7   8   9   10  11
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é no papel. Aqui a main de teste já está pronta: escreva só a
// função e rode.)
//
// Saída esperada:
//   Buscar 36 -> posicao 7, 4 comparacoes
//   Buscar 27 -> posicao 5, 1 comparacoes
//   Buscar 4 -> posicao 0, 3 comparacoes
//   Buscar 58 -> posicao 11, 4 comparacoes
//   Buscar 50 -> posicao -1, 4 comparacoes
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "provas_e_simulados_final/c++/modelo_professor/Questao_06_Busca_Binaria_Comparacoes.cpp" -o "provas_e_simulados_final/c++/modelo_professor/q06.out" && "./provas_e_simulados_final/c++/modelo_professor/q06.out"

#include <iostream>
using namespace std;

#define TAM 12

// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================

// a)
// O & em comparacoes faz o valor contado aqui dentro voltar para a main.

int buscaBinaria(int vetor[], int tam_vetor, int valor, int &comparacoes)
{
    int inicio = 0;
    int final = tam_vetor - 1;
    int meio;

    comparacoes = 0;

    while (inicio <= final)
    {
        meio = (inicio + final) / 2;

        if (vetor[meio] == valor)
        {
            return meio;
        }

        else if (vetor[meio] < valor)
        {
            inicio = meio + 1;
        }

        else
        {
            final = meio - 1;
        }
    }
    return -1;
}

// b) (no papel)
// Passo   inicio   fim   meio   vetor[meio]   Decisão
// 1       0        11    5      27            27 < 36 → inicio = 6
// 2       6        11    8      40            40 > 36 → fim = 7
// 3       6        7     6      31            31 < 36 → inicio = 7
// 4       7        7     7      36            achou → retorna 7
//
// Comparações: 4 (posição 7)

// ============================================================================
// main de teste (não precisa mexer)
// ============================================================================

int main()
{
    int vetor[TAM] = {4, 9, 13, 18, 22, 27, 31, 36, 40, 47, 52, 58};
    int buscas[5] = {36, 27, 4, 58, 50};
    int comparacoes;

    for (int i = 0; i < 5; i++)
    {
        int posicao = buscaBinaria(vetor, TAM, buscas[i], comparacoes);
        cout << "Buscar " << buscas[i] << " -> posicao " << posicao
             << ", " << comparacoes << " comparacoes" << endl;
    }

    return 0;
}
