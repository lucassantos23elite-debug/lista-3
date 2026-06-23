#include <iostream>
using namespace std;

int main() {
    char sexo;

    do {
        cout << "Digite o sexo (F ou M): ";
        cin >> sexo;

        if (sexo != 'F' && sexo != 'M' && sexo != 'f' && sexo != 'm') {
            cout << "Sexo invalido!\n";
        }

    } while (sexo != 'F' && sexo != 'M' && sexo != 'f' && sexo != 'm');

    cout << "Sexo aceito: " << sexo << endl;

    return 0;
}