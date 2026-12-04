#include <iostream>
#include <list>

using namespace std;

void multiplicacao(int num) {
    list<int> numeros;
    int multip = 1;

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
}

int main() {
    int num;

    cout << "------- MULTIPLICACAO DA LISTA -------\n\n";

    cout << "Introduza o seu numero: ";
    cin >> num;

    multiplicacao(num);   // só passa o número

    cout << "\n\n";

    return 0;
}
