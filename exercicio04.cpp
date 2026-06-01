#include <iostream>
using namespace std;

// Algoritmo para calcular somatório:
float soma(int x, int n)
{
    int soma = 0;                // 1
    for (int i = 0; i <= n; i++) // n+2
    {
        int prod = 1;               // 1
        for (int j = 0; j < i; j++) // (n+1)*(n+1) = 2n^2 + 2n
        {
            prod = prod * x; // (n+1)*(n+1) = 2n^2 + 2n
        }
        soma = soma + prod; // (n+1)
    }
    return soma; // 1
}

// Frequência total:
// f = 1 + n + 2 + 2n^2 + 2n + 2n^2 + 2n + n + 1 + 1
// f = 4n^2 + 6n + 5
// Frequência reduzida:
// f = 2n^2 + 2n + 6
// Ordem de Grandeza:
// O(n^2) => quadrática

// Outro algoritmo para calcular somatório:
float somaHorner (int x, int n)
{
    int i, soma = 0;          // 1
    for (i = 0; i <= n; i++) // n+2
    {
        soma = soma * x + 1; // (n+1)*1
    }
    return soma; // 1
}

// Frequência total:
// f = 1 + n + 2 + n + 1 + 1 
// f = 2n + 5
// Ordem de Grandeza: O(n) => Linear

