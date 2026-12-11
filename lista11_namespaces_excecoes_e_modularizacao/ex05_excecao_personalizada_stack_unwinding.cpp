/*
  Lista 11 – Namespaces, amizade, exceções e organização modular (Aula 11)
  Exercício 5: Exceções personalizadas e stack unwinding

  Enunciado:
  Crie uma exceção personalizada derivada de std::exception. Demonstre o desenrolamento da pilha
  com objetos locais cujos destrutores exibam mensagens e explique a ordem de execução. Inclua também
  uma função noexcept e descreva sua finalidade.
*/

#include <iostream>
#include <exception>
#include <string>
using namespace std;

// Exceção personalizada derivada de std::exception
class erro_valor_invalido : public exception {
private:
  string mensagem;

public:
  erro_valor_invalido(string msg) : mensagem(msg) {}

  const char* what() const noexcept override {
    return mensagem.c_str();
  }
};

// Classe auxiliar para observar o desenrolamento da pilha (stack unwinding)
class rastreador {
private:
  string nome;

public:
  rastreador(string n) : nome(n) {
    cout << "[Construtor] Criando objeto local: " << nome << endl;
  }

  ~rastreador() {
    cout << "[Destrutor] Destruindo objeto local: " << nome << endl;
  }
};

// Função marcada como noexcept: garante que não lançará exceções
void log_seguro(string texto) noexcept {
  cout << "[LOG NOEXCEPT] " << texto << endl;
}

void nivel_2() {
  rastreador r2("Objeto do Nivel 2");
  cout << "Lançando exceção personalizada no Nivel 2..." << endl;
  throw erro_valor_invalido("Valor negativo detectado no Nivel 2!");
}

void nivel_1() {
  rastreador r1("Objeto do Nivel 1");
  nivel_2();
}

int main() {
  log_seguro("Iniciando teste de stack unwinding...");

  try {
    rastreador r0("Objeto do Try (main)");
    nivel_1();
  } catch (const erro_valor_invalido& e) {
    cout << "Exceção capturada no main: " << e.what() << endl;
  }

  // Explicação:
  // 1. Ordem de execução (Stack Unwinding / Desenrolamento da Pilha):
  //    Os objetos são construídos na ordem: r0 -> r1 -> r2.
  //    Quando a exceção é lançada em nivel_2(), o programa sai abruptamente das funções até encontrar
  //    o bloco 'catch', destruindo automaticamente todos os objetos locais criados na pilha na ordem
  //    inversa da criação (LIFO): ~r2 -> ~r1 -> ~r0, garantindo que nenhum recurso vaze.
  // 2. Finalidade do 'noexcept':
  //    Indica ao compilador e aos outros programadores que a função garante não lançar nenhuma exceção.
  //    Isso permite otimizações de desempenho pelo compilador (e se uma exceção escapar dela, o programa
  //    chama std::terminate imediatamente).

  return 0;
}
