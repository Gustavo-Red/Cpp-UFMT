/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 1: Herança: classe base e classe derivada

  Enunciado:
  Implemente uma classe base chamada Veiculo contendo um atributo público do tipo texto chamado marca.
  Em seguida, crie uma classe derivada chamada Carro, que herde publicamente de Veiculo e acrescente o
  atributo inteiro numeroPortas. No programa principal, crie um objeto Carro, atribua valores aos atributos
  herdados e próprios e apresente-os na tela.
*/

#include <iostream>
#include <string>
using namespace std;

class veiculo {
public:
  string marca;
};

class carro : public veiculo {
public:
  int numeroPortas;
};

int main() {
  carro c;
  c.marca = "Toyota";
  c.numeroPortas = 4;

  cout << "--------- Dados do Carro ---------" << endl;
  cout << "Marca: " << c.marca << endl;
  cout << "Número de portas: " << c.numeroPortas << endl;

  return 0;
}
