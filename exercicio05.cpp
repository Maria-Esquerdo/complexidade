#include <iostream>
using namespace std;

// Qual a complexidade do programa abaixo?

int maior(int v[], int n)
{
    int m = v[0];               // 1
    for (int i = 1; i < n; i++) // n
        if (v[i] >= m)          // n-1
            m = v[i];           // n-1
    return m;                   // 1
}

// Melhor caso: se v[i] < m (v[0])
// Vai fazer a comparação do if, mas não vai entrar nele
// f = 1 + n + n - 1 + 1 = 2n + 1
// O(n) => Linear

// Pior caso: se v[i] >= m todas as vezes
// Vai entrar no if todas as vezes
// f = 1 + n + n - 1 + n - 1 + 1 = 3n
// O(n) => Linear

// Caso médio: continua sendo O(n)

// Qual a complexidade do algoritmo abaixo?

bool busca(int vetA[], int vetB[], int n, int x)
{
    for (int i = 0; i < n; i++) // n + 1
        if (vetA[i] == x)       // 1 * n
            return true;        // 1 * n
    for (int i = 0; i < n; i++) // n + 1
        if (vetB[i] == x)       // 1 * n
            return true;        // 1 * n
    return false;               // 1
}

// Frequência:
// f = n + 1 + n + n + n + 1 + n + n + 1
// f = 6n + 3
// O(n) => Linear

// Qual a complexidade do algoritmo abaixo?

bool confere(int vetA[], int vetB[], int n)
{
    for (int i = 0; i < n; i++)     // n + 1
        for (int j = 0; j < n; j++) // n*(n+1)
            if (vetA[i] == vetB[j]) // n*n
                return true;        // n*n
    return false;                   // 1
}

// Frequência:
// f = n + 1 + n*(n+1) + n*n + n*n + 1
// f = 3n^2 + 2n + 2
// O(n^2) => quadrática

// Qual a complexidade do algoritmo abaixo?

bool confere(int vetA[], int n)
{
    for (int i = 0; i < n; i++)         // n + 1
        for (int j = i + 1; j < n; j++) // n*(n+1)
            if (vetA[i] == vetA[j])     // n*n
                return true;            // n*n
    return false;                       // 1
}

// Ordem de Grandeza: O(n^2)

// Qual a complexidade das funções f, g e hw

int f(int n)
{
    int i, soma = 0;         // 1                  // f = 1 + n + 1 + n + 1
    for (i = 1; i <= n; i++) // n+1       // f = 2n + 3
        soma += 1;           // n                   // O(n) => Linear
    return soma;             // 1
}

int g(int n)
{
    int i, soma = 0;         // 1                      // f = 1 + n + 1 + n*(2n+3) + 1
    for (i = 1; i <= n; i++) // n + 1         // f = 2n^2 + 4n + 3
        soma += i + f(i);    // n * (2n + 3)    // O(n^2) => Quadrática
    return soma;             // 1
}

int h(int n)
{
    return f(n) + g(n); // 2n + 3 + 2n^2 + 4n + 3
} // f = 2n^2 + 6n + 6
  // O(n^2)

// Analise a complexidade do algoritmo abaixo:

float exp_rec(float x, int n)
{
    if (n == 0)                       // 1
        return 1.0;                   // 1
    else if (n < 0)                   // 1
        return exp_rec(1.0 / x, -n);  // 1
    else if (n == 1)                  // 1
        return x;                     // 1
    else if (n % 2 == 0)              // 1
        return exp_rec(x * x, n / 2); // divide o problema e acumula resultado
    else
        return x * exp_rec(x * x, (n - 1) / 2); // divide o problema e acumula resultado
}

// É uma implementação recursiva para calcular potências.
// As funções recursivas dividem o problema em partes menores
// Logo, a ordem de complexidade é O(log n)
/* No geral, problemas que envolvem apenas chamadas recursivas tem complexidade O(log n) */
/* A complexidade só cresce para O(n log n) se houvesse dois fatores multiplicativos:
um loop de tamanho n e, dentro dele, uma chamada recursiva.*/

// Analise a complexidade do seguinte algaritmo:

float exp_sq( float x, int n)
{
    if (n == 0)
        return 1.0; //1
    if (n < 0)
    {
        x = 1.0 / x;
        n = -n;
    }
    float y = 1.0;
    while (n > 1)   // n é dividido por 2 a cada passo, então o número de iterações é igual a logn
    {
        if (n % 2 == 0)
        {
            x = x * x;
            n = n / 2; // divide o problema no meio
        }
        else
        {
            y = x * y;
            x = x * x;
            n = (n - 1) / 2; //divide o problema no meio
        }
    }
    return x * y;
}

// Complexidade: O(log n)