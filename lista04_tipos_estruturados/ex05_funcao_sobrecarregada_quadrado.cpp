/*
  Lista 4 – Tipos Estruturados em C++ (Aula 04)
  Exercício 5: Função sobrecarregada para cálculo do quadrado

  Enunciado:
  Implemente duas funções chamadas calculaQuadrado: uma recebendo int e outra
  recebendo double. Teste as duas versões no programa principal e exiba os resultados.
*/

#include <iostream>
using namespace std;

int calculaQuadrado(int valor) {
  return valor * valor;
}

double calculaQuadrado(double valor) {
  return valor * valor;
}

int main(void) {
  int num_inteiro;
  double num_decimal;

  cout << "Digite um número inteiro: ";
  cin >> num_inteiro;

  cout << "Digite um número decimal (double): ";
  cin >> num_decimal;
  cout << endl;

  cout << "--------- Resultados ---------" << endl;
  cout << "Quadrado do inteiro (" << num_inteiro << "): " << calculaQuadrado(num_inteiro) << endl;
  cout << "Quadrado do decimal (" << num_decimal << "): " << calculaQuadrado(num_decimal) << endl;

  return 0;
}
