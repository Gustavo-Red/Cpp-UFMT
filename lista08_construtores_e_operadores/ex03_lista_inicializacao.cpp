/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 3: Lista de inicialização de membros

  Enunciado:
  Crie uma classe Produto com código, nome e preço. Declare o código como constante e inicialize todos
  os atributos por meio da lista de inicialização de membros. Explique por que a lista é necessária para
  inicializar o atributo constante e compare-a com atribuições feitas no corpo do construtor.
*/

#include <iostream>
#include <string>
using namespace std;

class produto {
private:
  const int codigo;
  string nome;
  double preco;

public:
  // Inicializando todos os atributos usando a lista de inicialização de membros
  produto(int c, string n, double p) : codigo(c), nome(n), preco(p) {
  }

  void exibir() {
    cout << "Código: " << codigo << " | Nome: " << nome << " | Preço: R$ " << preco << endl;
  }
};

int main() {
  produto p1(1001, "Mouse Gamer", 150.0);
  produto p2(1002, "Monitor 24pol", 890.0);

  cout << "--------- Produtos Cadastrados ---------" << endl;
  p1.exibir();
  p2.exibir();

  // Explicação:
  // Atributos 'const' não podem ter seu valor alterado depois de criados. Quando o programa entra
  // no corpo '{ ... }' do construtor, os atributos já foram criados na memória — tentar fazer
  // 'codigo = c;' dentro do corpo seria uma atribuição a uma constante, o que gera erro de compilação.
  // A lista de inicialização inicializa os membros diretamente no momento em que são construídos,
  // sendo mais eficiente que atribuir no corpo (que primeiro cria o atributo padrão e depois sobrescreve).

  return 0;
}
