// NOTA: 1,1 / 3,5 (nota da tentativa; o código abaixo já está corrigido)
// QUESTÃO 06 – Fila encadeada (programa completo) (3,5)
// Implemente uma fila dinâmica (encadeada), onde realize as seguintes
// operações:
//
// a) Enfileirar (inserir no fim da fila); (1,0)
// b) Exibir todos os elementos da fila; (0,5)
// c) Crie uma função que remova (desenfileire) todos os elementos da fila,
//    liberando a memória, e retorne a quantidade de elementos removidos e a
//    soma dos seus valores. (2,0)
//
// (Simulado no modelo da 2ª Chamada AED 2026.1. Na prova é no papel,
// escrevendo o código à mão. "Programa completo" = includes, struct, as 3
// funções e a main.)
//
// Teste sugerido para a sua main: enfileirar 4, 15, 8, 23, 10.
// Saída esperada:
//   Fila: 4 15 8 23 10
//   Removidos: 5 | Soma: 60
// (na FILA a ordem de saída é a MESMA da entrada; compare com a lista da 2ª
// chamada, onde inserir no início invertia a ordem)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "provas_e_simulados_final/c++/modelo_segunda_chamada_final/Questao_06_Fila_Encadeada_Esvaziar.cpp" -o "provas_e_simulados_final/c++/modelo_segunda_chamada_final/q06.out" && "./provas_e_simulados_final/c++/modelo_segunda_chamada_final/q06.out"

// ============================================================================
// SUA RESOLUÇÃO (programa completo: includes, struct, funções e main)
// ============================================================================

#include <iostream>
using namespace std;

typedef struct No 
{
    int valor;
    No* proximo_fila;
} No;

typedef struct Fila 
{
    No* frente_fila;
    No* atras_fila;
} Fila;


// a)
void enfileirar(Fila* fila, int valor)
{
    No* novo_fila = new No;
    novo_fila->valor = valor;
    novo_fila->proximo_fila = nullptr;

    if (fila->frente_fila == nullptr)
    {
        fila->frente_fila = novo_fila;
    }
    else
    {
        fila->atras_fila->proximo_fila = novo_fila;
    }

    fila->atras_fila = novo_fila; // CORRIGIDO: faltava atualizar o fim da fila
}

// b)
// CORRIGIDO: era int sem return; a função só mostra, então é void

void exibirFila(No* fila)
{
    while (fila)
    {
        cout << fila->valor << " ";
        fila = fila->proximo_fila;
    }
    cout << endl;
}

// c)
// CORRIGIDO: estava em branco. Tira sempre o nó do início (como desenfileirar),
// conta, soma o valor e libera com delete. quantidade e soma vão com & para os
// valores voltarem para a main.

void esvaziarFila(Fila* fila, int &quantidade, int &soma)
{
    quantidade = 0;
    soma = 0;

    while (fila->frente_fila)
    {
        No* aux = fila->frente_fila;
        quantidade++;
        soma += aux->valor;
        fila->frente_fila = aux->proximo_fila;
        delete aux;
    }

    fila->atras_fila = nullptr; // fila vazia: frente e fim nulos
}

// CORRIGIDO: faltava a main (o enunciado pede programa completo)
int main()
{
    Fila fila;
    fila.frente_fila = nullptr;
    fila.atras_fila = nullptr;

    enfileirar(&fila, 4);
    enfileirar(&fila, 15);
    enfileirar(&fila, 8);
    enfileirar(&fila, 23);
    enfileirar(&fila, 10);

    cout << "Fila: ";
    exibirFila(fila.frente_fila);

    int quantidade, soma;
    esvaziarFila(&fila, quantidade, soma);
    cout << "Removidos: " << quantidade << " | Soma: " << soma << endl;

    return 0;
}
