// NOTA: 0.7 / 2.0 (nota da tentativa; o código abaixo já está corrigido. a 0.3: ligação do nó novo dentro do while, a lista nunca passa de 1 nó; b 0.4: int sem return; c em branco)
// QUESTÃO 04 – Lista encadeada simples (programa completo) (2,0)
//  bloco: CÓDIGO 1ª UNIDADE 3,0] Implemente uma lista encadeada simples, 
// onde realize as seguintes operações:
//
// a) Inserir elementos no FINAL da lista; (0,5)
// b) Exibir todos os elementos da lista; (0,5)
// c) Crie uma função que remova da lista o PRIMEIRO nó que contenha um valor
//    informado, liberando a memória. (1,0)
//
// Obs. Faça todos os tratamentos necessários dentro da função (lista vazia,
// valor no primeiro nó, valor no meio ou no fim, valor que não existe), não
// fazer apenas o caminho feliz!
//
// (Modelo da Final AED 2026.1 montado com os pesos que o professor passou.
// Na prova é no papel, escrevendo o código à mão. "Programa completo" =
// includes, struct, as 3 funções e a main.)
//
// Teste sugerido para a sua main: tentar remover o 5 da lista ainda vazia;
// inserir 8, 3, 15, 6, 10; exibir; remover 15, depois 8, depois 10, depois 99,
// exibindo depois de cada remoção.
// Saída esperada:
//   Lista vazia: nada para remover
//   Lista: 8 3 15 6 10
//   Sem o 15: 8 3 6 10        (removeu do MEIO)
//   Sem o 8: 3 6 10           (removeu o PRIMEIRO: a cabeça da lista muda!)
//   Sem o 10: 3 6             (removeu o ÚLTIMO)
//   Valor 99 nao encontrado
//   Depois de tentar o 99: 3 6
// (inserindo no FINAL a lista sai na MESMA ordem da inserção; na 2ª chamada,
// com inserção no início, saía invertida)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "modelo_professor/Questao_04_Lista_Encadeada_Remover_Valor.cpp" -o "modelo_professor/q04.out" && "./modelo_professor/q04.out"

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
    No* inicio_lista;
} Lista;

// a)
void inserirFinalLista(Lista* lista, int valor)
{
    No* novo_lista = new No;
    novo_lista->valor = valor;
    novo_lista->proximo_lista = nullptr;

    if (!lista->inicio_lista)
    {
        lista->inicio_lista = novo_lista;
        return;
    }

    No* temp = lista->inicio_lista;

    while (temp->proximo_lista)
    {
        temp = temp->proximo_lista; // o while SÓ anda até o último nó
    }

    temp->proximo_lista = novo_lista; // CORRIGIDO: a ligação vem DEPOIS do while (estava dentro)
}

// b)
// CORRIGIDO: era int sem return; a função só mostra, então é void

void exibirLista(No* lista)
{
    if (!lista)
    {
        cout << "Lista vazia" << endl;
        return;
    }

    while (lista)
    {
        cout << lista->valor << " ";
        lista = lista->proximo_lista;
    }
    cout << endl;
}

// c)
// CORRIGIDO: estava em branco. Como a função recebe Lista*, mudar
// lista->inicio_lista aqui dentro já muda a lista da main (não precisa de &).

void removerValor(Lista* lista, int valor)
{
    // caso 1: lista vazia
    if (!lista->inicio_lista)
    {
        cout << "Lista vazia: nada para remover" << endl;
        return;
    }

    // caso 2: o valor está no PRIMEIRO nó (a cabeça muda)
    if (lista->inicio_lista->valor == valor)
    {
        No* remover = lista->inicio_lista;
        lista->inicio_lista = remover->proximo_lista;
        delete remover;
        return;
    }

    // caso 3: procura o nó ANTERIOR ao que tem o valor
    No* anterior = lista->inicio_lista;

    while (anterior->proximo_lista && anterior->proximo_lista->valor != valor)
    {
        anterior = anterior->proximo_lista;
    }

    // caso 4: chegou no fim e não achou
    if (!anterior->proximo_lista)
    {
        cout << "Valor " << valor << " nao encontrado" << endl;
        return;
    }

    // achou no meio ou no fim: "pula" o nó e libera a memória
    No* remover = anterior->proximo_lista;
    anterior->proximo_lista = remover->proximo_lista;
    delete remover;
}

// CORRIGIDO: faltava a main (o enunciado pede programa completo)
int main()
{
    Lista lista;
    lista.inicio_lista = nullptr;

    removerValor(&lista, 5); // lista vazia

    inserirFinalLista(&lista, 8);
    inserirFinalLista(&lista, 3);
    inserirFinalLista(&lista, 15);
    inserirFinalLista(&lista, 6);
    inserirFinalLista(&lista, 10);

    cout << "Lista: ";
    exibirLista(lista.inicio_lista);

    removerValor(&lista, 15); // meio
    cout << "Sem o 15: ";
    exibirLista(lista.inicio_lista);

    removerValor(&lista, 8); // primeiro
    cout << "Sem o 8: ";
    exibirLista(lista.inicio_lista);

    removerValor(&lista, 10); // último
    cout << "Sem o 10: ";
    exibirLista(lista.inicio_lista);

    removerValor(&lista, 99); // não existe
    cout << "Depois de tentar o 99: ";
    exibirLista(lista.inicio_lista);

    // libera o que sobrou (sempre remove o primeiro nó)
    while (lista.inicio_lista)
    {
        removerValor(&lista, lista.inicio_lista->valor);
    }

    return 0;
}