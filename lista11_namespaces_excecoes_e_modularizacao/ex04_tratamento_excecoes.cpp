/*
  Lista 11 – Namespaces, amizade, exceções e organização modular (Aula 11)
  Exercício 4: Tratamento de exceções

  Enunciado:
  Implemente uma função de divisão que lance uma exceção quando houver tentativa de divisão por zero.
  Utilize try, throw e catch para tratar o erro.
*/

#include <iostream>
#include <stdexcept>
using namespace std;

double dividir(double numerador, double denominador) {
  if (denominador == 0) {
    throw runtime_error("Erro: divisão por zero não é permitida!");
  }
  return numerador / denominador;
}

int main() {
  double a, b;

  cout << "Digite o numerador: ";
  cin >> a;
  cout << "Digite o denominador: ";
  cin >> b;
  cout << endl;

  try {
    double resultado = dividir(a, b);
    cout << "Resultado da divisão: " << resultado << endl;
  } catch (const runtime_error& erro) {
    cout << "Exceção capturada -> " << erro.what() << endl;
  }

  return 0;
}
