#ifndef QUIZ_HPP
#define QUIZ_HPP

#include <exception>
#include <string>
#include <vector>
using namespace std;

namespace JogoQuiz {

  // Exceção personalizada para opções fora do intervalo (1 a 4) ou entrada inválida
  class OpcaoInvalidaException : public exception {
  private:
    string mensagem;

  public:
    OpcaoInvalidaException(string msg) : mensagem(msg) {}

    const char* what() const noexcept override {
      return mensagem.c_str();
    }
  };

  struct Pergunta {
    string enunciado;
    string opcoes[4];
    int resposta_correta; // 1 a 4
  };

  class Quiz {
  private:
    vector<Pergunta> perguntas;
    int pontuacao;

  public:
    Quiz();
    void iniciar();
    int get_pontuacao() const noexcept;
  };

}

#endif
