#include <iostream>
using namespace std;

void inverterSinais(int *a, int *b) {
    *a = -*a;
    *b = -*b;
}

int main() {
    int num1, num2;

    cout << "Digite o primeiro numero: ";
    cin >> num1;

    cout << "Digite o segundo numero: ";
    cin >> num2;

    cout << "\nAntes da funcao:" << endl;
    cout << "Primeiro numero: " << num1 << endl;
    cout << "Segundo numero: " << num2 << endl;

    inverterSinais(&num1, &num2);

    cout << "\nDepois da funcao:" << endl;
    cout << "Primeiro numero: " << num1 << endl;
    cout << "Segundo numero: " << num2 << endl;

    return 0;
}
