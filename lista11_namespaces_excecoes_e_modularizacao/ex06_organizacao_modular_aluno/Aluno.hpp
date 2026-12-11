#ifndef ALUNO_HPP
#define ALUNO_HPP

#include <string>
using namespace std;

class Aluno {
private:
  string nome;
  int matricula;
  double media;

public:
  Aluno(string n, int mat, double m);
  void exibir_dados();
};

#endif
