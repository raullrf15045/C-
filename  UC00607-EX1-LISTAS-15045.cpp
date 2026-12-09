#include <iostream>
#include <list>

using namespace std;

int calcularSoma(int n1, int n2) {
    list<int> numeros;
    int soma = 0;
    int contador = 0;

    if (n1 <= n2) {
    for (int i = n1; i <= n2; i++) {
        numeros.push_back(i);
        }
            } else {
                for (int i = n1; i >= n2; i--) {
                numeros.push_back(i);
        }
}

    for (int n : numeros) {
        if (contador % 2 == 0) {
            soma += n;
        }
        contador++;
    }

    return soma;
}

int main() {
    int n1, n2;

    cout << "========= SOMA DA LISTA =========\n\n";

    cout << "Introduza o seu primeiro numero: ";
    cin >> n1;

    cout << "\nIntroduza o seu segundo numero: ";
    cin >> n2;

    int resultado = calcularSoma(n1, n2);

    cout << "\nA soma sera: " << resultado << endl;

    cout << "\n\n";

    return 0;
}
