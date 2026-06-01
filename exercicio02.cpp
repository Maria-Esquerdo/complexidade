#include <iostream>
using namespace std;
/* Faça um algoritmo para calcular a média dos elementos de
um vetor de tamanho n e analise a solução implementada,
calculando a soma das frequências. */

int main ()
{
    int n; // 1
    float media=0; // 1
    cout << "Digite o tamanho do vetor: " << endl; // 1
    cin >> n; // 1
    int *vet = new int [n]; // 1
    cout << "Inicialize o vetor: \n"; // 1
    for (int i=0; i<n; i++) // n + 1
    {
        cin >> *(vet+i); // n * 1
    }
    for (int i=0; i<n; i++) // n + 1
    {
        media = media + *(vet+i); // n * 1
    }
    cout << "A média dos valores é: " << (float)(media/n); // 1
    delete [] vet; // 1
    return 0; // 1
}

// Soma das frequências: f = 9*1 + n + 1 + (n*1) + n + 1 + (n*1)
// f = 4n + 11 => Frequência total
// Ordem de Grandeza linear: O(n) 



