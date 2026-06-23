#include <iostream>
using namespace std;

int main() {
    int v1, v2;
    int maior, soma;
    float media;

    do {
        cout << "Digite o primeiro valor positivo: ";
        cin >> v1;

        if (v1 <= 0) {
            cout << "Valor invalido!\n";
        }

    } while (v1 <= 0);

    do {
        cout << "Digite o segundo valor positivo: ";
        cin >> v2;

        if (v2 <= 0) {
            cout << "Valor invalido!\n";
        }

    } while (v2 <= 0);

    if (v1 > v2) {
        maior = v1;
    } else {
        maior = v2;
    }

    soma = v1 + v2;
    media = soma / 2.0;

    cout << "Maior valor: " << maior << endl;
    cout << "Soma dos valores: " << soma << endl;
    cout << "Media aritmetica: " << media << endl;

    return 0;
}