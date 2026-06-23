#include <iostream>
using namespace std;

int main() {
    int n, valor;
    int maior, menor;
    int soma = 0;
    int positivos = 0, negativos = 0;
    float media, percPositivos, percNegativos;

    do {
        cout << "Digite a quantidade de valores N entre 1 e 20: ";
        cin >> n;

        if (n <= 0 || n >= 20) {
            cout << "Quantidade invalida!\n";
        }

    } while (n <= 0 || n >= 20);

    for (int i = 1; i <= n; i++) {
        cout << "Digite o valor " << i << ": ";
        cin >> valor;

        if (i == 1) {
            maior = valor;
            menor = valor;
        }

        if (valor > maior) {
            maior = valor;
        }

        if (valor < menor) {
            menor = valor;
        }

        soma += valor;

        if (valor > 0) {
            positivos++;
        } else if (valor < 0) {
            negativos++;
        }
    }

    media = soma / (float)n;
    percPositivos = positivos * 100.0 / n;
    percNegativos = negativos * 100.0 / n;

    cout << "Maior valor: " << maior << endl;
    cout << "Menor valor: " << menor << endl;
    cout << "Soma dos valores: " << soma << endl;
    cout << "Media aritmetica: " << media << endl;
    cout << "Porcentagem de positivos: " << percPositivos << "%" << endl;
    cout << "Porcentagem de negativos: " << percNegativos << "%" << endl;

    return 0;
}