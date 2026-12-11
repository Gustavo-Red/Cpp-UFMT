/*
  Lista 11 – Namespaces, amizade, exceções e organização modular (Aula 11)
  Exercício 3: Funções e classes amigas

  Enunciado:
  Crie uma classe Produto com atributos privados e uma função externa declarada como friend para
  exibir seus dados. Explique por que o uso excessivo de amizade pode enfraquecer o encapsulamento.
*/

#include <iostream>
#include <string>
using namespace std;

class produto {
private:
  int codigo;
  string nome;
  double preco;

public:
  produto(int c, string n, double p) {
    codigo = c;
    nome = n;
    preco = p;
  }

  // Declaração de função externa amiga
  friend void exibir_produto_amigo(const produto& p);
};

// Função externa que consegue acessar os atributos privados de 'produto'
void exibir_produto_amigo(const produto& p) {
  cout << "--------- Dados do Produto (via friend) ---------" << endl;
  cout << "Código: " << p.codigo << endl;
  cout << "Nome: " << p.nome << endl;
  cout << "Preço: R$ " << p.preco << endl;
}

int main() {
  produto p1(501, "Cadeira Ergonômica", 950.0);
  exibir_produto_amigo(p1);

  // Explicação:
  // O uso excessivo de 'friend' enfraquece o encapsulamento porque abre exceções na proteção 'private'
  // da classe, permitindo que funções ou classes externas leiam e modifiquem diretamente seu estado interno
  // sem passar pelas validações dos métodos públicos (getters/setters), aumentando o acoplamento entre os códigos.

  return 0;
}
