#include <iostream>
using namespace std;

int main() {
    int val = 50;
    int *ptr = &val;

    cout << "Valor inicial de val: " << val << endl;

    *ptr = 100;

    cout << "\nValor final de val: " << val << endl;
    cout << "Valor acessado por *ptr: " << *ptr << endl;

    return 0;
}
