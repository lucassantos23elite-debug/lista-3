#include <iostream>
using namespace std;

int main() {
    char resposta;

    for (int n = 1; n <= 20; n++) {
        cout << "\nTabuada do " << n << endl;

        for (int i = 1; i <= 10; i++) {
            cout << n << " x " << i << " = " << n * i << endl;
        }

        cout << "Pressione uma tecla e ENTER para continuar: ";
        cin >> resposta;
    }

    return 0;
}