/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 5: Classe abstrata e funções virtuais puras

  Enunciado:
  Implemente uma classe abstrata FormaGeometrica com as funções virtuais puras calcularArea() e
  calcularPerimetro(). Crie as classes Retangulo e Circulo, derivadas de FormaGeometrica, e implemente os
  métodos exigidos. Armazene objetos dessas classes em uma coleção de ponteiros para FormaGeometrica
  e apresente área e perímetro de cada figura. Explique por que não é possível instanciar diretamente a
  classe abstrata.
*/

#include <iostream>
#include <vector>
using namespace std;

class forma_geometrica {
public:
  // Funções virtuais puras (= 0) tornam a classe abstrata
  virtual double calcularArea() = 0;
  virtual double calcularPerimetro() = 0;

  virtual ~forma_geometrica() {}
};

class retangulo : public forma_geometrica {
private:
  double largura;
  double altura;

public:
  retangulo(double l, double a) {
    largura = l;
    altura = a;
  }

  double calcularArea() override {
    return largura * altura;
  }

  double calcularPerimetro() override {
    return 2 * (largura + altura);
  }
};

class circulo : public forma_geometrica {
private:
  double raio;

public:
  circulo(double r) {
    raio = r;
  }

  double calcularArea() override {
    return 3.14159 * raio * raio;
  }

  double calcularPerimetro() override {
    return 2 * 3.14159 * raio;
  }
};

int main() {
  // forma_geometrica f; // ERRO DE COMPILAÇÃO: não é possível instanciar classe abstrata

  vector<forma_geometrica*> formas;
  formas.push_back(new retangulo(4.0, 5.0));
  formas.push_back(new circulo(3.0));

  cout << "======================== Formas Geométricas =======================" << endl << endl;
  for (int i = 0; i < formas.size(); i++) {
    cout << "--------- Forma " << (i + 1) << " ---------" << endl;
    cout << "Área: " << formas[i]->calcularArea() << endl;
    cout << "Perímetro: " << formas[i]->calcularPerimetro() << endl << endl;
  }

  // Liberando a memória alocada
  for (int i = 0; i < formas.size(); i++) {
    delete formas[i];
  }

  // Explicação:
  // Não é possível instanciar diretamente uma classe abstrata porque ela possui funções virtuais puras
  // (= 0) que não têm implementação na classe base. Ela serve apenas como um "contrato" ou molde
  // para que as classes derivadas implementem esses métodos obrigatoriamente.

  return 0;
}
