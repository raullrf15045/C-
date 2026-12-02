#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> numeros;
    int num;
    int multip = 1;

    cout << "------- MULTIPLICACAO DA LISTA -------\n\n";

    cout << "Introduza o seu numero: ";
    cin >> num;

    if (num > 0) {
        for (int i = num; i > 0; i--) {
            numeros.push_front(i);
        }
    } else if (num < 0) {
        for (int i = num; i < 0; i++) {
            numeros.push_back(i);
        }
    }

    for (int n : numeros) {
        multip = multip * n;
    }

    cout << "Resultado: " << multip << endl;

    cout << "\n\n";

    return 0;
}