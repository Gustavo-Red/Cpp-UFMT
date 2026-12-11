/*
  Lista 2 – Fundamentos do C++ (Aula 02)
  Exercício 6: Manipulação de Namespaces

  Enunciado:
  Crie dois namespaces chamados Geometria::Retangulo e Geometria::Circulo (namespaces
  aninhados). No namespace Retangulo, crie a função calcularArea(double b, double h). No
  namespace Circulo, crie a função calcularArea(double r) usando const double PI = 3.14159.
  No main, demonstre o uso das duas funções de 3 formas diferentes: via nome totalmente
  qualificado, via declaração using específica e via diretiva using namespace.
*/

#include <iostream>
using namespace std;

namespace Geometria {
  namespace Retangulo {
    double calcularArea(double b, double h) {
      return b * h;
    }
  }

  namespace Circulo {
    const double PI = 3.14159;

    double calcularArea(double r) {
      return PI * r * r;
    }
  }
}

int main(void) {
  // 1. Via nome totalmente qualificado (usando ::)
  cout << "--------- 1. Nome Totalmente Qualificado ---------" << endl;
  cout << "Área do retângulo (4 x 5): " << Geometria::Retangulo::calcularArea(4.0, 5.0) << endl;
  cout << "Área do círculo (raio 3): " << Geometria::Circulo::calcularArea(3.0) << endl << endl;

  // 2. Via declaração using específica (traz apenas uma função específica para o escopo)
  cout << "--------- 2. Declaração using Específica ---------" << endl;
  {
    using Geometria::Retangulo::calcularArea;
    cout << "Área do retângulo (6 x 2): " << calcularArea(6.0, 2.0) << endl << endl;
  }

  // 3. Via diretiva using namespace (importa todo o namespace aninhado no escopo)
  cout << "--------- 3. Diretiva using namespace ---------" << endl;
  {
    using namespace Geometria::Circulo;
    cout << "Área do círculo (raio 5): " << calcularArea(5.0) << endl;
  }

  return 0;
}
