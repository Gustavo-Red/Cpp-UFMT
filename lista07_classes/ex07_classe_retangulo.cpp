/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 7: Métodos de uma classe

  Enunciado:
  Crie a classe Retangulo com largura e altura privadas, construtor, getters, setters que aceitem
  apenas valores positivos e métodos para calcular área e perímetro. Crie objetos com dimensões
  diferentes e compare os resultados.
*/

#include <iostream>
using namespace std;

class retangulo {
private:
  double largura;
  double altura;

public:
  retangulo(double l, double a) {
    if (l > 0) {
      largura = l;
    } else {
      largura = 1.0;
    }

    if (a > 0) {
      altura = a;
    } else {
      altura = 1.0;
    }
  }

  void set_largura(double l) {
    if (l > 0) {
      largura = l;
    } else {
      cout << "Largura inválida! Deve ser positiva." << endl;
    }
  }

  void set_altura(double a) {
    if (a > 0) {
      altura = a;
    } else {
      cout << "Altura inválida! Deve ser positiva." << endl;
    }
  }

  double get_largura() {
    return largura;
  }

  double get_altura() {
    return altura;
  }

  double calcular_area() {
    return largura * altura;
  }

  double calcular_perimetro() {
    return 2 * (largura + altura);
  }
};

int main() {
  retangulo r1(5.0, 4.0);
  retangulo r2(8.0, 3.0);

  cout << "--------- Retângulo 1 ---------" << endl;
  cout << "Largura: " << r1.get_largura() << " | Altura: " << r1.get_altura() << endl;
  cout << "Área: " << r1.calcular_area() << endl;
  cout << "Perímetro: " << r1.calcular_perimetro() << endl << endl;

  cout << "--------- Retângulo 2 ---------" << endl;
  cout << "Largura: " << r2.get_largura() << " | Altura: " << r2.get_altura() << endl;
  cout << "Área: " << r2.calcular_area() << endl;
  cout << "Perímetro: " << r2.calcular_perimetro() << endl << endl;

  cout << "--------- Comparação ---------" << endl;
  if (r1.calcular_area() > r2.calcular_area()) {
    cout << "O Retângulo 1 tem a maior área." << endl;
  } else if (r2.calcular_area() > r1.calcular_area()) {
    cout << "O Retângulo 2 tem a maior área." << endl;
  } else {
    cout << "Os dois retângulos têm a mesma área." << endl;
  }

  return 0;
}
