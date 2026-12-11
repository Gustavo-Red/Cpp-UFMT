/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 7: Sobrecarga de funções

  Enunciado:
  Implemente três versões de uma função chamada calcularArea: uma que receba o lado de um quadrado,
  outra que receba largura e altura de um retângulo e uma terceira que receba base e altura de um triângulo.
  Faça chamadas às três versões. Explique como o compilador diferencia as funções e por que o tipo de
  retorno, isoladamente, não caracteriza uma sobrecarga.
*/

#include <iostream>
using namespace std;

// 1. Área do quadrado (1 parâmetro double)
double calcularArea(double lado) {
  return lado * lado;
}

// 2. Área do retângulo (2 parâmetros double)
double calcularArea(double largura, double altura) {
  return largura * altura;
}

// 3. Área do triângulo (2 parâmetros double + char identificador para diferenciar a assinatura)
double calcularArea(double base, double altura, char tipo) {
  return (base * altura) / 2.0;
}

int main() {
  cout << "Área do quadrado (lado 4): " << calcularArea(4.0) << endl;
  cout << "Área do retângulo (4 x 5): " << calcularArea(4.0, 5.0) << endl;
  cout << "Área do triângulo (base 4, altura 5): " << calcularArea(4.0, 5.0, 'T') << endl;

  // Explicação:
  // O compilador diferencia funções sobrecarregadas pela ASSINATURA (nome da função + quantidade,
  // tipos e ordem dos parâmetros).
  // O tipo de retorno isoladamente não caracteriza sobrecarga porque, se duas funções tivessem os mesmos
  // parâmetros (ex: int f(int x) e double f(int x)), ao chamar f(5) o compilador não saberia qual escolher.

  return 0;
}
