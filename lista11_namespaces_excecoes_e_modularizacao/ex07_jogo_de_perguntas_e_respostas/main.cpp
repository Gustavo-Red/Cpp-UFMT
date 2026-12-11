/*
  Lista 11 – Namespaces, amizade, exceções e organização modular (Aula 11)
  Exercício 7: Desafio integrador - "I want to play a game"

  Boas práticas demonstradas:
  1. Organização modular separada em cabeçalho (.hpp) com include guards e implementação (.cpp).
  2. Uso de namespace próprio (JogoQuiz) e namespace anônimo interno no .cpp.
  3. Exceção personalizada derivada de std::exception + tratamento robusto com try/catch.
  4. Uso de const noexcept em métodos de consulta que não alteram estado nem lançam exceções.

  Compilação:
  g++ main.cpp Quiz.cpp -o quiz
*/

#include <iostream>
#include "Quiz.hpp"

int main(void) {
  JogoQuiz::Quiz jogo;
  jogo.iniciar();

  return 0;
}
