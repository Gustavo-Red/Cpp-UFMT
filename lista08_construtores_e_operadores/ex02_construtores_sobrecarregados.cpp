/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 2: Construtores sobrecarregados

  Enunciado:
  Crie uma classe Retangulo com largura e altura. Implemente um construtor padrão (dimensões 1x1), um
  parametrizado (largura e altura) e outro que receba apenas um valor para criar um quadrado. Implemente
  métodos para calcular área e perímetro. Teste cada construtor.
*/

#include <iostream>
using namespace std;

class retangulo {
private:
  double largura;
  double altura;

public:
  // 1. Construtor padrão (1x1)
  retangulo() {
    largura = 1.0;
    altura = 1.0;
  }

  // 2. Construtor parametrizado (largura e altura)
  retangulo(double l, double a) {
    largura = l;
    altura = a;
  }

  // 3. Construtor com um parâmetro (quadrado)
  retangulo(double lado) {
    largura = lado;
    altura = lado;
  }

  double calcular_area() {
    return largura * altura;
  }

  double calcular_perimetro() {
    return 2 * (largura + altura);
  }
};

int main() {
  retangulo r1;           // chama o construtor padrão (1x1)
  retangulo r2(4.0, 6.0); // chama o construtor com largura e altura
  retangulo r3(5.0);      // chama o construtor de quadrado (5x5)

  cout << "--------- Retângulo 1 (Padrão 1x1) ---------" << endl;
  cout << "Área: " << r1.calcular_area() << " | Perímetro: " << r1.calcular_perimetro() << endl << endl;

  cout << "--------- Retângulo 2 (4x6) ---------" << endl;
  cout << "Área: " << r2.calcular_area() << " | Perímetro: " << r2.calcular_perimetro() << endl << endl;

  cout << "--------- Retângulo 3 (Quadrado 5x5) ---------" << endl;
  cout << "Área: " << r3.calcular_area() << " | Perímetro: " << r3.calcular_perimetro() << endl << endl;

  // Explicação:
  // A sobrecarga de construtores permite criar objetos de formas diferentes (padrão, retângulo genérico
  // ou quadrado), deixando a classe mais flexível conforme os argumentos passados na criação.

  return 0;
}
