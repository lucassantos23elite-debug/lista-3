#include <iostream>
using namespace std;

int main() {
    int valor;

    do {
        cout << "Digite um valor positivo: ";
        cin >> valor;

        if (valor <= 0) {
            cout << "Valor invalido!\n";
        }

    } while (valor <= 0);

    for (int i = 1; i <= 10; i++) {
        cout << valor << " x " << i << " = " << valor * i << endl;
    }

    return 0;
}