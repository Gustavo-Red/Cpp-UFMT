/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 6: Destrutor virtual e gerenciamento de memória

  Enunciado:
  Crie uma classe base Recurso com um destrutor virtual que exiba uma mensagem. Derive dela uma classe
  RecursoArquivo, cujo construtor aloque ou adquira um recurso adicional e cujo destrutor informe
  liberação desse recurso. Crie um objeto derivado dinamicamente e destrua-o por meio de um ponteiro para
  a classe base. Em seguida, explique o que poderia acontecer se o destrutor da classe base não fosse virtual
  e por que isso pode causar vazamento de recursos.
*/

#include <iostream>
using namespace std;

class recurso {
public:
  recurso() {
    cout << "[Construtor] Base Recurso inicializado." << endl;
  }

  // Destrutor virtual garante que o destrutor da classe derivada seja chamado primeiro
  virtual ~recurso() {
    cout << "[Destrutor] Base Recurso destruído." << endl;
  }
};

class recurso_arquivo : public recurso {
private:
  int* buffer_dados; // recurso adicional alocado dinamicamente no heap

public:
  recurso_arquivo() {
    buffer_dados = new int[100];
    cout << "[Construtor] RecursoArquivo alocou buffer dinâmico." << endl;
  }

  ~recurso_arquivo() override {
    delete[] buffer_dados;
    cout << "[Destrutor] RecursoArquivo liberou o buffer dinâmico!" << endl;
  }
};

int main() {
  // Criando objeto derivado dinamicamente e guardando em ponteiro da classe base
  recurso* ptr = new recurso_arquivo();

  cout << endl << "Destruindo objeto pelo ponteiro da classe base..." << endl;
  delete ptr;

  // Explicação:
  // Se o destrutor de 'recurso' NÃO fosse virtual, ao executar 'delete ptr;' (onde ptr é do tipo recurso*),
  // o C++ chamaria apenas o destrutor da classe base (~recurso) e ignoraria o destrutor da classe derivada
  // (~recurso_arquivo). Como resultado, o 'delete[] buffer_dados;' nunca seria executado, causando
  // vazamento de memória (memory leak) e de outros recursos abertos pela classe filha.

  return 0;
}
