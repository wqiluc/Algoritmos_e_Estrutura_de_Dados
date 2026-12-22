// NOTA: 0.0 / 1.0 (em branco na tentativa; a resposta abaixo é a correta)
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
// g++ -std=c++17 "modelo_professor/Questao_06_Busca_Binaria_Comparacoes.cpp" -o "modelo_professor/q06.out" && "./modelo_professor/q06.out"

#include <iostream>
using namespace std;

#define TAM 12

// ============================================================================
// SUA RESOLUÇÃO
// ============================================================================

// a)
// O & em comparacoes faz o valor contado aqui dentro voltar para a main.

int buscaBinaria(int vetor[], int tamanho, int valor, int &comparacoes)
{
    int inicio = 0;
    int fim = tamanho - 1;
    int meio;

    comparacoes = 0; // zera ANTES de começar

    while (inicio <= fim)
    {
        meio = (inicio + fim) / 2;
        comparacoes++; // olhou o vetor[meio]: conta 1

        if (vetor[meio] == valor)
        {
            return meio; // achou: devolve o MEIO (não o inicio)
        }
        else if (vetor[meio] < valor)
        {
            inicio = meio + 1; // o valor é maior: segue pela direita
        }
        else
        {
            fim = meio - 1; // o valor é menor: segue pela esquerda
        }
    }

    return -1; // não achou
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
