#include "Quiz.hpp"
#include <iostream>
#include <limits>
using namespace std;

namespace {
  // Função auxiliar em namespace anônimo (visível apenas neste arquivo .cpp)
  void exibir_cabecalho_quiz() {
    cout << "=======================================================" << endl;
    cout << "          I WANT TO PLAY A GAME - QUIZ C++             " << endl;
    cout << "=======================================================" << endl << endl;
  }
}

namespace JogoQuiz {

  Quiz::Quiz() : pontuacao(0) {
    perguntas.push_back({
      "1) Qual palavra-chave em C++ garante que uma função não lançará exceções?",
      {"1 - try", "2 - friend", "3 - noexcept", "4 - override"},
      3
    });

    perguntas.push_back({
      "2) Qual recurso restringe a visibilidade de uma função apenas ao arquivo .cpp onde foi declarada?",
      {"1 - Namespace anônimo", "2 - Herança pública", "3 - using namespace", "4 - Ponteiro bruto"},
      1
    });

    perguntas.push_back({
      "3) O que ocorre automaticamente com objetos locais na pilha quando uma exceção é lançada?",
      {"1 - Vazamento de memória", "2 - Stack unwinding (destrutores são chamados)", "3 - Erro de linkagem", "4 - Nada acontece"},
      2
    });

    perguntas.push_back({
      "4) Qual diretiva protege um arquivo de cabeçalho (.hpp) contra inclusões múltiplas?",
      {"1 - #include <iostream>", "2 - using namespace std;", "3 - #ifndef / #define / #endif", "4 - throw runtime_error"},
      3
    });
  }

  int Quiz::get_pontuacao() const noexcept {
    return pontuacao;
  }

  void Quiz::iniciar() {
    exibir_cabecalho_quiz();

    for (size_t i = 0; i < perguntas.size(); i++) {
      bool respondeu = false;

      while (!respondeu) {
        try {
          cout << perguntas[i].enunciado << endl;
          for (int j = 0; j < 4; j++) {
            cout << "  " << perguntas[i].opcoes[j] << endl;
          }
          cout << "Digite sua resposta (1 a 4): ";

          int escolha;
          if (!(cin >> escolha)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw OpcaoInvalidaException("Entrada inválida! Digite apenas números inteiros.");
          }

          if (escolha < 1 || escolha > 4) {
            throw OpcaoInvalidaException("Opção fora do intervalo! Escolha um número entre 1 e 4.");
          }

          if (escolha == perguntas[i].resposta_correta) {
            cout << "Resposta correta! +10 pontos." << endl << endl;
            pontuacao += 10;
          } else {
            cout << "Resposta errada! A correta era a opção " << perguntas[i].resposta_correta << "." << endl << endl;
          }

          respondeu = true;
        } catch (const OpcaoInvalidaException& e) {
          cout << "[ERRO] " << e.what() << " Tente novamente." << endl << endl;
        }
      }
    }

    cout << "=======================================================" << endl;
    cout << "Fim de jogo! Sua pontuação final foi: " << get_pontuacao() << " pontos." << endl;
    cout << "=======================================================" << endl;
  }

}
