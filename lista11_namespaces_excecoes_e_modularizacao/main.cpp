/*
  Lista 11 – Namespaces, amizade, exceções e organização modular (Aula 11)
  Exercício 6: Organização modular
*/

#include <iostream>
#include "Aluno.hpp"
using namespace std;

int main() {
  Aluno a1("Gustavo", 20261234, 9.2);
  a1.exibir_dados();

  return 0;
}
