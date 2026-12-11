/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 11: Diretivas =default e =delete

  Enunciado:
  Desenvolva uma classe StringSegura que gerencie um recurso armazenado dinamicamente. Utilize =default
  para declarar explicitamente uma operação especial que deseje manter com implementação gerada pelo
  compilador e =delete para impedir a cópia por atribuição tradicional. Garanta que os objetos
  possam ser movidos em memória. Apresente declarações relevantes e exemplos de uso permitido e
  rejeitado pelo compilador.
*/

#include <iostream>
#include <cstring>
#include <utility>
using namespace std;

class string_segura {
private:
  char* texto;

public:
  // Construtor padrão mantido explicitamente com =default
  string_segura() = default;

  // Construtor parametrizado
  string_segura(const char* str) {
    texto = new char[strlen(str) + 1];
    strcpy(texto, str);
  }

  // Destrutor
  ~string_segura() {
    delete[] texto;
  }

  // Impedindo cópia e atribuição por cópia com =delete
  string_segura(const string_segura&) = delete;
  string_segura& operator=(const string_segura&) = delete;

  // Permitindo movimentação (Move Constructor e Move Assignment)
  string_segura(string_segura&& outra) noexcept {
    texto = outra.texto;
    outra.texto = nullptr; // deixa o objeto antigo vazio para não liberar duas vezes
  }

  string_segura& operator=(string_segura&& outra) noexcept {
    if (this != &outra) {
      delete[] texto;
      texto = outra.texto;
      outra.texto = nullptr;
    }
    return *this;
  }

  void exibir() {
    if (texto != nullptr) {
      cout << texto << endl;
    } else {
      cout << "(vazia)" << endl;
    }
  }
};

int main() {
  string_segura s1("Prog 2 em C++");

  // USO REJEITADO PELO COMPILADOR (causa erro se descomentar):
  // string_segura s2 = s1;  // Erro! Construtor de cópia foi marcado como =delete
  // string_segura s3;
  // s3 = s1;                // Erro! Operador de atribuição por cópia foi marcado como =delete

  // USO PERMITIDO (movimentação com std::move):
  string_segura s2 = move(s1);

  cout << "Conteúdo de s2 (após move): ";
  s2.exibir();

  cout << "Conteúdo de s1 (após move): ";
  s1.exibir();

  return 0;
}
