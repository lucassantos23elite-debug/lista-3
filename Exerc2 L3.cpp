#include <iostream>
using namespace std;

int main() {
    int n1, n2;

    cout << "Digite o primeiro valor: ";
    cin >> n1;

    do {
        cout << "Digite o segundo valor maior que o primeiro: ";
        cin >> n2;

        if (n2 <= n1) {
            cout << "Valor invalido!\n";
        }

    } while (n2 <= n1);

    cout << "Valores aceitos: " << n1 << " e " << n2 << endl;

    return 0;
}