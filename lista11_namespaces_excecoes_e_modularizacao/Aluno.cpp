#include "Aluno.hpp"
#include <iostream>
using namespace std;

Aluno::Aluno(string n, int mat, double m) {
  nome = n;
  matricula = mat;
  media = m;
}

void Aluno::exibir_dados() {
  cout << "--------- Dados do Aluno ---------" << endl;
  cout << "Nome: " << nome << endl;
  cout << "Matrícula: " << matricula << endl;
  cout << "Média Final: " << media << endl;
}
