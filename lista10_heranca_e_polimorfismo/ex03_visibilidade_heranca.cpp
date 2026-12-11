/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 3: Visibilidade na herança

  Enunciado:
  Crie uma classe Funcionario com três atributos: nome público, salario protegido e documento privado.
  Derive dela uma classe Gerente. Demonstre, por meio de métodos da classe derivada e de tentativas de
  acesso no programa principal, quais membros podem ser acessados em cada contexto. Explique a
  diferença entre membros public, protected e private, considerando também o tipo de herança utilizado.
*/

#include <iostream>
#include <string>
using namespace std;

class funcionario {
public:
  string nome;

protected:
  double salario;

private:
  string documento;

public:
  funcionario(string n, double s, string doc) {
    nome = n;
    salario = s;
    documento = doc;
  }

  string get_documento() {
    return documento;
  }
};

// Herança pública: mantém public como public e protected como protected na derivada
class gerente : public funcionario {
public:
  gerente(string n, double s, string doc) : funcionario(n, s, doc) {}

  void exibir_dados_gerente() {
    cout << "--------- Dados do Gerente (acesso dentro da derivada) ---------" << endl;
    cout << "Nome (public): " << nome << endl;          // PERMITIDO: é public
    cout << "Salário (protected): R$ " << salario << endl; // PERMITIDO: é protected (acessível em classes filhas)

    // cout << documento << endl; // ERRO DE COMPILAÇÃO: 'documento' é private da classe base Funcionario
    cout << "Documento (via getter público): " << get_documento() << endl;
  }
};

int main() {
  gerente g("Carlos Silva", 8500.0, "123.456.789-00");

  g.exibir_dados_gerente();
  cout << endl;

  cout << "--------- Acesso no main (fora das classes) ---------" << endl;
  cout << "Nome (public): " << g.nome << endl; // PERMITIDO: 'nome' é public

  // Tentativas rejeitadas pelo compilador se descomentadas:
  // cout << g.salario << endl;   // ERRO: 'salario' é protected (só a própria classe e derivadas acessam)
  // cout << g.documento << endl; // ERRO: 'documento' é private (só a própria classe Funcionario acessa)

  // Explicação:
  // - public: acessível em qualquer lugar (na própria classe, nas derivadas e no main).
  // - protected: acessível apenas dentro da própria classe e nas classes derivadas (não acessível no main).
  // - private: acessível exclusivamente dentro da própria classe onde foi declarado (nem as filhas acessam direto).
  // Com herança pública ('class gerente : public funcionario'), os membros public e protected da base
  // mantêm seus mesmos níveis de visibilidade na classe derivada. Se fosse herança protected ou private,
  // os membros herdados ficariam mais restritos para quem usa a classe derivada de fora.

  return 0;
}
