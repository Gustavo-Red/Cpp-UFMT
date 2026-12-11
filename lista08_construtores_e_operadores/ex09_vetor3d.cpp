/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 9: Sobrecarga de operadores - vetores tridimensionais

  Enunciado:
  Implemente uma classe Vetor3D com coordenadas x, y e z. Sobrecarregue + para realizar a soma de dois
  vetores e * para calcular o produto escalar. Crie objetos e teste as operações. Explique o significado
  matemático dos resultados e por que a sobrecarga torna a sintaxe mais expressiva.
*/

#include <iostream>
using namespace std;

class vetor_3d {
private:
  double x, y, z;

public:
  vetor_3d(double cx = 0, double cy = 0, double cz = 0) {
    x = cx;
    y = cy;
    z = cz;
  }

  // Sobrecarga do operador + : soma componente a componente e retorna um novo Vetor3D
  vetor_3d operator+(const vetor_3d& outro) {
    return vetor_3d(x + outro.x, y + outro.y, z + outro.z);
  }

  // Sobrecarga do operador * : calcula o produto escalar (retorna um número double)
  double operator*(const vetor_3d& outro) {
    return (x * outro.x) + (y * outro.y) + (z * outro.z);
  }

  void exibir() {
    cout << "(" << x << ", " << y << ", " << z << ")";
  }
};

int main() {
  vetor_3d v1(1.0, 2.0, 3.0);
  vetor_3d v2(4.0, 5.0, 6.0);

  vetor_3d soma = v1 + v2;
  double prod_escalar = v1 * v2;

  cout << "Vetor 1: "; v1.exibir(); cout << endl;
  cout << "Vetor 2: "; v2.exibir(); cout << endl << endl;

  cout << "Soma (v1 + v2): "; soma.exibir(); cout << endl;
  cout << "Produto Escalar (v1 * v2): " << prod_escalar << endl;

  // Explicação:
  // Matematicamente, a soma de dois vetores gera um terceiro vetor resultante da combinação dos deslocamentos
  // nos eixos x, y e z. Já o produto escalar gera um número real que indica o quanto os vetores apontam na mesma direção.
  // A sobrecarga deixa o código muito mais legível e natural (v1 + v2) do que chamar métodos longos como v1.somar(v2).

  return 0;
}
