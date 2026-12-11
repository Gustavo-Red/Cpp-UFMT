/*
  Lista 5 – Ponteiros e Alocação Dinâmica (Aula 05)
  Exercício 8: Ponteiro para função

  Enunciado:
  Escreva duas funções simples: int multiplicar(int a, int b) e int somar(int a, int b). No
  método main, declare um ponteiro para função com a assinatura compatível (int
  (*operacao)(int, int)). Faça o ponteiro apontar primeiro para somar, execute e
  imprima o resultado, e em seguida faça-o apontar para multiplicar e exiba o
  resultado.
*/

#include <iostream>
using namespace std;

int somar(int a, int b) {
  return a + b;
}

int multiplicar(int a, int b) {
  return a * b;
}

int main(void) {
  int num1, num2;

  cout << "Digite o primeiro número inteiro: ";
  cin >> num1;

  cout << "Digite o segundo número inteiro: ";
  cin >> num2;
  cout << endl;

  // Declaração do ponteiro para função
  int (*operacao)(int, int);

  cout << "--------- Resultados via Ponteiro para Função ---------" << endl;

  // Apontando primeiro para somar
  operacao = somar;
  cout << "Soma (" << num1 << " + " << num2 << "): " << operacao(num1, num2) << endl;

  // Apontando em seguida para multiplicar
  operacao = multiplicar;
  cout << "Multiplicação (" << num1 << " * " << num2 << "): " << operacao(num1, num2) << endl;

  return 0;
}
