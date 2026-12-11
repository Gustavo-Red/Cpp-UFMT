/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 5: Encapsulamento e validação

  Enunciado:
  Implemente a classe Produto com código, descrição e preço privados. Crie métodos públicos para
  consultar os dados e alterar o preço, aceitando apenas valores maiores que zero. Demonstre que
  os atributos privados não podem ser acessados diretamente de fora da classe.
*/

#include <iostream>
#include <string>
using namespace std;

class produto {
private:
  int codigo;
  string descricao;
  double preco;

public:
  produto(int c, string d, double p) {
    codigo = c;
    descricao = d;
    if (p > 0) {
      preco = p;
    } else {
      preco = 1.0;
    }
  }

  int get_codigo() {
    return codigo;
  }

  string get_descricao() {
    return descricao;
  }

  double get_preco() {
    return preco;
  }

  void set_preco(double novo_preco) {
    if (novo_preco > 0) {
      preco = novo_preco;
      cout << "Preço atualizado com sucesso!" << endl;
    } else {
      cout << "Entrada inválida! O preço deve ser maior que zero." << endl;
    }
  }
};

int main() {
  produto p(101, "Teclado Mecânico", 250.0);

  // Demonstração de encapsulamento:
  // Se tentarmos fazer p.preco = -50; ou cout << p.codigo; aqui no main,
  // o compilador dá erro porque esses atributos são 'private' e só podem
  // ser acessados ou alterados pelos métodos públicos (getters e setters).

  cout << "--------- Produto ---------" << endl;
  cout << "Código: " << p.get_codigo() << endl;
  cout << "Descrição: " << p.get_descricao() << endl;
  cout << "Preço: R$ " << p.get_preco() << endl << endl;

  double valor;
  cout << "Digite o novo preço do produto: ";
  cin >> valor;
  p.set_preco(valor);

  cout << "Preço final: R$ " << p.get_preco() << endl;

  return 0;
}
