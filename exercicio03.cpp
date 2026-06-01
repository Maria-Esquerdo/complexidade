#include <iostream>
using namespace std;

/*  Faça um algoritmo para somar duas matrizes quadradas
M1 eM2deordens n1en2, respectivamente. A soma só
deve ser realizada se n1 for igual a n2. Analise o algoritmo
e calcule a soma das frequências para os diferentes fluxos
de execução possíveis. */

int main()
{
    int n1, n2; //1
    cout << "Insira a ordem das primeira e segunda matrizes: " << endl; //1
    cin >> n1 >> n2; //1
    if (n1 != n2) //1 
    {
        cout << "A ordem das matrizes são diferentes.\n"; //1
    }
    else //1
    {
        // Cria vetores de ponteiros (ponteiro para ponteiro)
        int **M1 = new int* [n1]; //1
        int **M2 = new int* [n2]; //1
        int **M3 = new int* [n1]; //1
        // Cria as matrizes a partir dos vetores de ponteiros
        for (int i = 0; i < n1; i++) // n+1
        {
            M1[i] = new int[n1]; //1*n
            M2[i] = new int[n1]; //1*n     => Total = 3n
            M3[i] = new int[n1]; //1*n
        }
        // Inicializando as matrizes: 
        cout << "Inicialize a primeira matriz, linha a linha: \n"; //1
        for (int i = 0; i < n1; i++) // n+1
        { 
            for (int j = 0; j < n1; j++) //n*n
            {
                cin >> M1[i][j]; //1*(n*n)      => Total = n^2
            }
        }
        cout << "Inicialize a segunda matriz, da mesma forma: \n"; //1
        for (int i = 0; i < n2; i++) // n+1
        {
            for (int j = 0; j < n2; j++) // n*n
            {
                cin >> M2[i][j]; // 1*(n*n)     => Total = n^2
            }
        }
        // Soma os elementos das duas primeiras matrizes e repassa os valores para a terceira
        for (int i = 0; i < n1; i++) // n+1
        {
            for (int j = 0; j < n1; j++) // n*n
            {
                M3[i][j] = M1[i][j] + M2[i][j]; //1*(n*n)     => Total = n^2
            }
        }
        // Imprime a matriz resultante 
        cout << "A soma das matrizes é: \n"; //1
        for (int i = 0; i < n1; i++) //n+1
        {
            for (int j = 0; j < n1; j++) //n*n
            {
                cout << "   " << M3[i][j] << "  "; //1*(n*n)        => Total = n^2
            }
            cout << endl; //1*n            => Total = n
        }
        // Desalocando as matrizes: 
        for (int i = 0; i < n1; i++) // n+1
        {
            delete [] M1[i]; //1*n
            delete [] M2[i]; //1*n      => Total = 3n
            delete [] M3[i]; //1*n
        }
        delete [] M1; //1
        delete [] M2; //1
        delete [] M3; //1
    }
    return 0; //1
}

/* Caso 1: Se as matrizes forem de ordens diferentes (melhor caso)
    f = 6
    f = constante
    Ordem de Grandeza O(1) => Constante
*/

/* Caso 2: Se as matrizes forem de ordens iguais (pior caso)
   Como, nesse caso, a ordem das matrizes são iguais, a incognita 'n' representará a ordem 
   Somando-se as frequencias mais internas dos loops:
    f = 4n^2 + 7n + C
    Ordem de Grandeza: O(n^2) => Quadrática
*/