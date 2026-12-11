/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 6: Sobrecarga de construtores

  Enunciado:
  Crie a classe Ponto com coordenadas x e y. Implemente um construtor que receba as duas
  coordenadas e outro sem parâmetros que inicialize ambas com zero. Crie objetos usando as duas
  formas e exiba as coordenadas.
*/

#include <iostream>
using namespace std;

class ponto {
private:
  double x;
  double y;

public:
  // Construtor sem parâmetros (inicializa na origem 0, 0)
  ponto() {
    x = 0;
    y = 0;
  }

  // Construtor sobrecarregado que recebe as duas coordenadas
  ponto(double coord_x, double coord_y) {
    x = coord_x;
    y = coord_y;
  }

  double get_x() {
    return x;
  }

  double get_y() {
    return y;
  }
};

int main() {
  ponto p1;             // usa o construtor sem parâmetros
  ponto p2(3.5, 7.2);   // usa o construtor com parâmetros

  cout << "--------- Coordenadas ---------" << endl;
  cout << "Ponto 1 (padrão): (" << p1.get_x() << ", " << p1.get_y() << ")" << endl;
  cout << "Ponto 2 (informado): (" << p2.get_x() << ", " << p2.get_y() << ")" << endl;

  return 0;
}
