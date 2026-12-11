#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Digite a quantidade de elementos: ";
    cin >> n;

    if (n <= 0) {
        cout << "A quantidade deve ser maior que zero." << endl;
        return 1;
    }

    int *vetor = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "Digite o " << i + 1 << "o valor: ";
        cin >> vetor[i];
    }

    int maior = vetor[0];

    for (int i = 1; i < n; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
    }

    cout << "\nMaior valor: " << maior << endl;

    delete[] vetor;

    return 0;
}
