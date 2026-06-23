#include <iostream>
using namespace std;

int main() {
    int x, a, b;

    do {
        cout << "Digite o valor X positivo: ";
        cin >> x;
    } while (x <= 0);

    do {
        cout << "Digite o primeiro valor positivo A: ";
        cin >> a;
    } while (a <= 0);

    do {
        cout << "Digite o segundo valor B maior que A: ";
        cin >> b;

        if (b <= a) {
            cout << "B deve ser maior que A!\n";
        }

    } while (b <= a);

    for (int i = b; i >= a; i--) {
        cout << x << " x " << i << " = " << x * i << endl;
    }

    return 0;
}