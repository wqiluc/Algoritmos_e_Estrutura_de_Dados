// QUESTÃO 3 – Busca Binária: Primeira Posição
//
// Modifique a busca binária para retornar a primeira posição em que
// determinado elemento aparece.

// ex: {2, 4, 4, 4, 7, 9, 11}; (procurando o 4) → posição 1

// int buscaBinariaPrimeiraPosicao(int vetor[], int tamanho, int valor);

// Testes:
// valor 4  → posição 1
// valor 2  → posição 0
// valor 11 → posição 6
// valor 5  → valor não encontrado no vetor.

// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "AED 2026.2/exércicios/av2/buscas/sala_de_aula/Questao_03_Binaria_Primeira_Posicao.cpp" -o "AED 2026.2/exércicios/av2/buscas/sala_de_aula/q3.out" && "./AED 2026.2/exércicios/av2/buscas/sala_de_aula/q3.out"

#include <iostream>
using namespace std;

#define TAM_VETOR 7

int buscaBinariaPrimeiraPosicao(int vetor[], int tamanho, int valor)
{
    int inicio = 0;
    int final = tamanho - 1;
    int meio;

    int posicao = -1; // Variável para armazenar a posição da primeira ocorrência

    while (inicio <= final)
    {
        meio = inicio + (final - inicio) / 2;

        if (vetor[meio] == valor)
        {
            posicao = meio; 
            final = meio - 1;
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
    return posicao;
}

int main()
{
    int vetor[TAM_VETOR] = {2, 4, 4, 4, 7, 9, 11};

    int valor;
    cout << "Digite o valor a ser buscado: ";
    cin >> valor;

    int posicao = buscaBinariaPrimeiraPosicao(vetor, TAM_VETOR, valor);

    if (posicao != -1)
    {
        cout << "O valor " << valor << " foi encontrado na posição: " << posicao << endl;
    }
    else
    {
        cout << "O valor " << valor << " não foi encontrado no vetor." << endl;
    }

    return 0;
}