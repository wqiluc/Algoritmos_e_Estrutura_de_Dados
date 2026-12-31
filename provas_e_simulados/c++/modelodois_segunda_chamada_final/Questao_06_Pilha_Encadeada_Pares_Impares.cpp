// NOTA: 1.2 / 3.5 (a 0.8: lógica certa, mas `char` no lugar de `int`; b 0.4: `int` sem return; c em branco)
// QUESTÃO 06 – Pilha encadeada (programa completo) (3,5)
// Implemente uma pilha dinâmica (encadeada), onde realize as seguintes
// operações:
//
// a) Empilhar (inserir no topo da pilha); (1,0)
// b) Exibir todos os elementos da pilha, do topo até a base; (0,5)
// c) Crie uma função que remova (desempilhe) todos os elementos da pilha,
//    liberando a memória, e retorne a quantidade de valores pares e a
//    quantidade de valores ímpares que foram removidos. (2,0)
//
// (Simulado 2 no modelo da 2ª Chamada AED 2026.1. Na prova é no papel,
// escrevendo o código à mão. "Programa completo" = includes, struct, as 3
// funções e a main.)
//
// Teste sugerido para a sua main: empilhar 7, 12, 5, 20, 9, 14, 3.
// Saída esperada:
//   Pilha: 3 14 9 20 5 12 7
//   Pares: 3 | Impares: 4
// (na PILHA o último a entrar é o primeiro a sair: a exibição do topo até a
// base sai na ordem INVERSA da inserção, igual à lista com inserção no início
// da 2ª chamada; na fila do 1º modelo a ordem era a mesma da entrada)
//
// Compilar e rodar (a partir da raiz do repositório):
// g++ -std=c++17 "provas_e_simulados_final/c++/modelodois_segunda_chamada_final/Questao_06_Pilha_Encadeada_Pares_Impares.cpp" -o "provas_e_simulados_final/c++/modelodois_segunda_chamada_final/q06.out" && "./provas_e_simulados_final/c++/modelodois_segunda_chamada_final/q06.out"

// ============================================================================
// SUA RESOLUÇÃO (programa completo: includes, struct, funções e main)
// ============================================================================

#include <iostream>
using namespace std;

typedef struct No 
{
    char valor;
    No* proximo_pilha;
} No;

// a)

No* empilhar(No* topo_pilha, char valor)
{
    No* novo_pilha = new No;
    novo_pilha->valor = valor;
    novo_pilha->proximo_pilha = topo_pilha;
    return novo_pilha;
}

// b)
int exibirPilha(No* topo_pilha)
{
    while (topo_pilha)
    {
        cout << topo_pilha->valor << " ";
        topo_pilha = topo_pilha->proximo_pilha;
    }
}