#include <iostream>
using namespace std;

int main()
{
    int n, c, fat=1; // apenas 1 (maneira macro) ou 1*4 = 4 (maneira micro)
    cout << "Digite n:" << endl; // 1
    cin >> n; // 1
    if(n>=0) // 1
    {
        for (int c=1; c <=n; c++) // n + 1
        {                        
            fat = fat * c; // 1 * n
        }
        cout << "Fatorial = " << fat << endl; // 1
    }
    else // 1
        cout << "Valor negativo." << endl; // 1
    return 0; // 1
}

/* linha 6: as declarações de variáveis e inicializações têm frequência 1 */
/* linha 7:  as saídas/entradas também tem valor 1 */
/* linha 9: as comparações tem valor 1 */
/* linha 11:  os laços de repetição variam de acordo com a quantidade de vezes que se repetem. 
 Cada repetição (da declaração do for) tem valor 1.  A frequência total é quantas vezes o laço dentro
 do for se repete + 1, que é a condição de parada, para sair do laço. */
/* O que está dentro do for se repete x vezes, de acordo com as condições. Então a frequência do escopo
de uma estrutura de repetição é x * (frequência das operações de dentro) */
 /* linha 13: operação aritmética simples = frequência 1 */

 // Frequência total: soma das frequências individuais
 /* nesse caso, a frequência total é: 
        f = 1 + 1 + 1 + 1 + n + 1 + (n*1) + 1 + 1 + 1 + 1
        f = 2n + 9 */
/* A Ordem de Grandeza é linear: O(n) */