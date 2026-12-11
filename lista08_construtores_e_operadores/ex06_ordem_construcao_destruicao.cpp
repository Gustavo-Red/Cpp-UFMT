/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 6: Ordem de construção e destruição

  Enunciado:
  Crie uma classe Registro cujo construtor e destrutor exibam mensagens indicando a criação e a
  destruição do objeto. No programa principal, crie três objetos em escopos diferentes, incluindo um dentro
  de um bloco delimitado por chaves. Registre a ordem das mensagens e explique por que objetos locais
  são destruídos ao sair de seus escopos.
*/

#include <iostream>
#include <string>
using namespace std;

class registro {
private:
  string nome;

public:
  registro(string n) {
    nome = n;
    cout << "[CONSTRUTOR] Criando objeto: " << nome << endl;
  }

  ~registro() {
    cout << "[DESTRUTOR] Destruindo objeto: " << nome << endl;
  }
};

int main() {
  registro r1("Objeto 1 (início do main)");

  cout << "--- Entrando no bloco interno ---" << endl;
  {
    registro r2("Objeto 2 (dentro das chaves)");
  }
  cout << "--- Saiu do bloco interno ---" << endl;

  registro r3("Objeto 3 (final do main)");

  // Ordem observada na saída:
  // 1. Cria Objeto 1
  // 2. Cria Objeto 2
  // 3. Destrói Objeto 2 (ao fechar as chaves internas)
  // 4. Cria Objeto 3
  // 5. Destrói Objeto 3 (ordem inversa da criação no fim do main)
  // 6. Destrói Objeto 1

  // Explicação:
  // Objetos locais são armazenados na pilha de execução (stack), que segue a regra LIFO.
  // Quando um bloco de chaves termina, seu escopo acaba e o compilador destrói automaticamente
  // as variáveis locais daquele escopo (na ordem inversa em que foram criadas) para liberar recursos.

  return 0;
}
