/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 1: Refatoração com ponteiro inteligente
  Arquivo: ex01_refatoracao_unique_ptr.cpp

  Enunciado:
  Considere o código: int *ptr = new int(42); delete ptr; Refatore-o para usar
  std::unique_ptr e std::make_unique, mantendo a impressão do valor. Explique por que a
  liberação manual deixa de ser necessária.
*/

#include <iostream>
#include <memory>
using namespace std;

int main() {
  unique_ptr<int> ptr = make_unique<int>(42);

  cout << "Valor apontado por ptr: " << *ptr << endl;

  return 0;
}
