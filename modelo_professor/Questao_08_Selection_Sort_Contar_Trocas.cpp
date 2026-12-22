// NOTA: 0.5 / 1.0 (nota da tentativa; o código abaixo já está corrigido. O sort ordena certo e tem o if (menor != i); faltaram int trocas = 0, trocas++ dentro do if e return trocas: int sem return de novo)
// QUESTÃO 08 – Selection Sort contando trocas (1,0)
// [bloco: CÓDIGO 2ª UNIDADE 3,5]
// Crie uma função que ordene um vetor de inteiros em ordem CRESCENTE usando o
// algoritmo Selection Sort e RETORNE a quantidade de trocas realizadas.
// Conte apenas as trocas de fato: quando o menor elemento já estiver na
// posição i, não há troca e não conta. (apenas função)
//
// Assinatura: int selectionSort(int vetor[], int tamanho);
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é no papel e só a função. Aqui a main de teste já está pronta:
// escreva só a função e rode.)
//
// Saída esperada:
//   Vetor A -> 3 7 9 12 18 22 25 31 36 40 | trocas: 8
//   Vetor B -> 1 2 3 4 5 6 | trocas: 0
//   Vetor C -> 1 2 3 4 5 6 | trocas: 3
// (o A tem 9 iterações, mas em uma delas o menor já está no lugar: 8 trocas)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "modelo_professor/Questao_08_Selection_Sort_Contar_Trocas.cpp" -o "modelo_professor/q08.out" && "./modelo_professor/q08.out"

#include <iostream>
using namespace std;

// ============================================================================
// SUA RESOLUÇÃO (só a função)
// ============================================================================

int selectionSort(int vetor[], int tamanho_vetor)
{
    int i, j;
    int trocas = 0; // CORRIGIDO: faltava o contador, começando em ZERO

    for (i = 0; i < tamanho_vetor - 1; i++)
    {
        int menor_indice = i;

        for (j = i+1; j < tamanho_vetor; j++)
        {
            if (vetor[j] < vetor[menor_indice])
            {
                menor_indice = j;
            }
        }
        if (menor_indice != i)
        {
            swap(vetor[i], vetor[menor_indice]);
            trocas++; // CORRIGIDO: conta só quando troca de fato (dentro do if)
        }
    }

    return trocas; // CORRIGIDO: era int sem return
}

// ============================================================================
// main de teste (não precisa mexer)
// ============================================================================

void exibir(int vetor[], int tamanho)
{
    for (int i = 0; i < tamanho; i++)
    {
        cout << vetor[i] << " ";
    }
}

int main()
{
    int a[10] = {12, 31, 7, 25, 18, 3, 40, 22, 9, 36};
    int b[6] = {1, 2, 3, 4, 5, 6};  // já ordenado
    int c[6] = {6, 5, 4, 3, 2, 1};  // invertido

    int ta = selectionSort(a, 10);
    int tb = selectionSort(b, 6);
    int tc = selectionSort(c, 6);

    cout << "Vetor A -> "; exibir(a, 10); cout << "| trocas: " << ta << endl;
    cout << "Vetor B -> "; exibir(b, 6);  cout << "| trocas: " << tb << endl;
    cout << "Vetor C -> "; exibir(c, 6);  cout << "| trocas: " << tc << endl;

    return 0;
}
