/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 2: Funções virtuais e sobrescrita

  Enunciado:
  Acrescente à classe Veiculo uma função membro virtual chamada emitirSom(), que exiba uma mensagem
  genérica sobre o ruído do motor. Na classe Carro, sobrescreva esse método para exibir uma mensagem
  que simule o som de uma buzina automotiva. Crie também uma classe Motocicleta, derivada de Veiculo,
  que forneça sua própria implementação. Utilize override nas declarações das funções sobrescritas.
*/

#include <iostream>
#include <string>
using namespace std;

class veiculo {
public:
  string marca;

  virtual void emitirSom() {
    cout << "*Ruído genérico de motor de veículo*" << endl;
  }

  virtual ~veiculo() {}
};

class carro : public veiculo {
public:
  int numeroPortas;

  void emitirSom() override {
    cout << "Biiiii! Biiiii! (Buzina de carro)" << endl;
  }
};

class motocicleta : public veiculo {
public:
  void emitirSom() override {
    cout << "Randandan! Vruuum! (Som de motocicleta)" << endl;
  }
};

int main() {
  veiculo v;
  carro c;
  motocicleta m;

  cout << "--------- Testando Sons ---------" << endl;
  cout << "Veículo: ";
  v.emitirSom();

  cout << "Carro: ";
  c.emitirSom();

  cout << "Motocicleta: ";
  m.emitirSom();

  return 0;
}
