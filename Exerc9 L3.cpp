#include <iostream>
using namespace std;

int main() {
    int a = 1, b = 1, proximo;

    cout << a << endl;
    cout << b << endl;

    for (int i = 3; i <= 30; i++) {
        proximo = a + b;
        cout << proximo << endl;

        a = b;
        b = proximo;
    }

    return 0;
}