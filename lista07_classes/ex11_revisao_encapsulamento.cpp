/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 11: Revisão de encapsulamento

  Enunciado:
  Considere uma classe cujos atributos são públicos e podem ser alterados livremente. Reescreva-a
  com atributos privados e métodos públicos para leitura e modificação controlada. Explique como
  essa mudança ajuda a preservar a integridade dos dados.
*/

#include <iostream>
#include <string>
using namespace std;

/*
  Exemplo da classe ANTES (sem encapsulamento):
  class aluno_ruim {
  public:
    string nome;
    double nota; // qualquer um poderia fazer aluno.nota = -50 ou aluno.nota = 999
  };
*/

// Classe REESCRITA com encapsulamento (atributos privados e métodos públicos controlados):
class aluno {
private:
  string nome;
  double nota;

public:
  aluno(string n, double no) {
    nome = n;
    if (no >= 0 && no <= 10) {
      nota = no;
    } else {
      nota = 0.0;
    }
  }

  string get_nome() {
    return nome;
  }

  double get_nota() {
    return nota;
  }

  void set_nota(double nova_nota) {
    if (nova_nota >= 0 && nova_nota <= 10) {
      nota = nova_nota;
      cout << "Nota atualizada para " << nota << endl;
    } else {
      cout << "Entrada inválida! A nota deve estar entre 0 e 10." << endl;
    }
  }
};

int main() {
  aluno a("Gustavo", 8.5);

  cout << "Aluno: " << a.get_nome() << " | Nota inicial: " << a.get_nota() << endl;

  // Tentando colocar uma nota inválida:
  a.set_nota(15.0);
  cout << "Nota após tentativa inválida: " << a.get_nota() << endl;

  // Colocando uma nota válida:
  a.set_nota(9.5);
  cout << "Nota final: " << a.get_nota() << endl;

  // Explicação:
  // Colocar os atributos como 'private' impede que outras partes do programa alterem
  // os dados diretamente com valores absurdos ou inválidos (como uma nota negativa ou maior que 10).
  // Ao obrigar o uso de setters públicos com validação, a própria classe garante que o seu estado
  // interno seja sempre válido e consistente, preservando a integridade dos dados.

  return 0;
}
