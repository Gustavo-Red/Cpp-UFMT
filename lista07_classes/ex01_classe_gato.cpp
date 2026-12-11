/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 1: Classe Gato

  Enunciado:
  Implemente a classe Gato com atributos privados nome, idade e peso. Crie um construtor para
  inicializar os dados e um setter de peso que rejeite valores menores ou iguais a zero. Adicione
  getters e teste a classe no programa principal.
*/

#include <iostream>
#include <string>
using namespace std;

class gato {
private:
  string nome;
  int idade;
  double peso;

public:
  gato(string n, int i, double p) {
    nome = n;
    idade = i;
    if (p <= 0) {
      cout << "Peso inválido! Inicializando com 1.0 kg." << endl;
      peso = 1.0;
    } else {
      peso = p;
    }
  }

  void set_peso(double p) {
    if (p <= 0) {
      cout << "Entrada inválida! O peso deve ser maior que zero." << endl;
    } else {
      peso = p;
    }
  }

  string get_nome() {
    return nome;
  }

  int get_idade() {
    return idade;
  }

  double get_peso() {
    return peso;
  }
};

int main() {
  gato g("Mingau", 3, 4.5);

  cout << "--------- Dados do Gato ---------" << endl;
  cout << "Nome: " << g.get_nome() << endl;
  cout << "Idade: " << g.get_idade() << " anos" << endl;
  cout << "Peso: " << g.get_peso() << " kg" << endl << endl;

  double novo_peso;
  cout << "Digite um novo peso para o gato: ";
  cin >> novo_peso;
  g.set_peso(novo_peso);

  cout << "Peso atual: " << g.get_peso() << " kg" << endl;

  return 0;
}
