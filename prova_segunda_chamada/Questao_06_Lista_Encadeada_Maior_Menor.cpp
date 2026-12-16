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
// g++ -std=c++17 "final/prova_segunda_chamada/Questao_06_Lista_Encadeada_Maior_Menor.cpp" -o "final/prova_segunda_chamada/q06.out" && "./final/prova_segunda_chamada/q06.out"

// ============================================================================
// SUA RESOLUÇÃO (programa completo: includes, struct, funções e main)
// ============================================================================






















// ============================================================================
// GABARITO (só olhe depois de fazer!)
// ============================================================================
//
// Exemplo de solução do professor (igual ao PDF do gabarito):
//
// struct No{
//     int valor;
//     No *prox;
// };
//
// void inserirInicio(No *&inicio,int v){
//     No *novo=new No;
//     novo->valor=v;
//     novo->prox=inicio;
//     inicio=novo;
// }
//
// void exibir(No *inicio){
//     while(inicio){
//         cout<<inicio->valor<<" ";
//         inicio=inicio->prox;
//     }
// }
//
// void maiorMenor(No *inicio,int &maior,int &menor){
//     maior=menor=inicio->valor;
//     while(inicio){
//         if(inicio->valor>maior) maior=inicio->valor;
//         if(inicio->valor<menor) menor=inicio->valor;
//         inicio=inicio->prox;
//     }
// }
//
// ----------------------------------------------------------------------------
// O PDF só mostra a struct e as funções. Para virar PROGRAMA COMPLETO falta
// o topo e a main (testado com o gabarito acima):
//
// #include <iostream>
// using namespace std;
//
// (struct e funções do professor aqui)
//
// int main()
// {
//     No *inicio = NULL;
//
//     inserirInicio(inicio, 5);
//     inserirInicio(inicio, 12);
//     inserirInicio(inicio, 3);
//     inserirInicio(inicio, 20);
//     inserirInicio(inicio, 8);
//
//     cout << "Lista: ";
//     exibir(inicio);
//     cout << endl;
//
//     int maior, menor;
//     maiorMenor(inicio, maior, menor);
//     cout << "Maior: " << maior << " | Menor: " << menor << endl;
//
//     return 0;
// }
//
// Saída:
//   Lista: 8 20 3 12 5
//   Maior: 20 | Menor: 3
//
// ----------------------------------------------------------------------------
// Pontos de atenção:
//
// - inserirInicio recebe `No *&inicio` (referência para o ponteiro). É isso
//   que faz a cabeça da lista mudar lá na main. Sem o `&`, a main continua com
//   inicio == NULL e a lista sai vazia (pegadinha nº 2 do final/README.md).
//
// - "Retorne o maior e o menor": uma função só devolve um valor com return,
//   então o professor devolve os dois por referência (`int &maior, int &menor`).
//
// - O gabarito não trata lista vazia: maiorMenor lê `inicio->valor` logo na
//   primeira linha e, com inicio == NULL, o programa quebra. Na prova vale
//   tratar antes (o "não só o caminho feliz"):
//
//     if (!inicio)
//     {
//         cout << "Lista vazia" << endl;
//         return;
//     }
