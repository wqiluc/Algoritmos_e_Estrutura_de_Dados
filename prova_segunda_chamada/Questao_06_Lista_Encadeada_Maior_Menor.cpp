// NOTA: 1,4 / 3,5 (nota da tentativa; o código abaixo já está corrigido)
// QUESTÃO 06 – Lista encadeada simples (programa completo) (3,5)
// Implemente uma lista encadeada simples, onde realize as seguintes operações:
//
// a) Inserir elementos no início; (1,0)
// b) Exibir todos os elementos da lista; (0,5)
// c) Crie uma função que percorra a lista e retorne o maior e o menor valor
//    armazenado. (2,0)
//
// (Prova 2ª Chamada AED 2026.1. Na prova é no papel, escrevendo o código à
// mão. "Programa completo" = includes, struct, as 3 funções e a main.)
//
// Teste sugerido para a sua main: inserir no início 5, 12, 3, 20, 8.
// Saída esperada:
//   Lista: 8 20 3 12 5
//   Maior: 20 | Menor: 3
// (inserindo sempre no INÍCIO, a lista sai na ordem inversa da inserção)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "prova_segunda_chamada/Questao_06_Lista_Encadeada_Maior_Menor.cpp" -o "prova_segunda_chamada/q06.out" && "./prova_segunda_chamada/q06.out"

// ============================================================================
// SUA RESOLUÇÃO (programa completo: includes, struct, funções e main)
// ============================================================================


#include <iostream>
using namespace std;

typedef struct No 
{
    int valor;
    No* proximo_lista;
} No;

typedef struct Lista
{
    No* inicio_fila;
} Lista;

// a)
void inserirInicio(Lista* lista, int valor)
{
    No* novo_lista = new No;
    novo_lista->valor = valor;
    novo_lista->proximo_lista = lista->inicio_fila;
    lista->inicio_fila = novo_lista; // CORRIGIDO: faltava atualizar o início
}

// b)

void exibirFila(No* lista)
{
    while (lista)
    {
        cout << lista->valor << " ";
        lista = lista->proximo_lista;
    }
    cout << endl;
}

// c)
// CORRIGIDO: faltava o & em maior e menor (para os valores voltarem para a
// main), percorrer a lista e comparar o valor de cada nó.

void MaioreMenor(Lista* lista, int &maior, int &menor)
{
    No* aux = lista->inicio_fila;
    maior = aux->valor; // começa com o 1º nó
    menor = aux->valor;

    while (aux)
    {
        if (aux->valor > maior)
        {
            maior = aux->valor;
        }
        if (aux->valor < menor)
        {
            menor = aux->valor;
        }
        aux = aux->proximo_lista;
    }
}

// CORRIGIDO: faltava a main (o enunciado pede programa completo)
int main()
{
    Lista lista;
    lista.inicio_fila = NULL;

    inserirInicio(&lista, 5);
    inserirInicio(&lista, 12);
    inserirInicio(&lista, 3);
    inserirInicio(&lista, 20);
    inserirInicio(&lista, 8);

    cout << "Lista: ";
    exibirFila(lista.inicio_fila);

    int maior, menor;
    MaioreMenor(&lista, maior, menor);
    cout << "Maior: " << maior << " | Menor: " << menor << endl;

    return 0;
}
