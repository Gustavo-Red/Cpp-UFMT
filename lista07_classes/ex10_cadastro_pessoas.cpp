/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 10: Cadastro de pessoas

  Enunciado:
  Desenvolva uma classe Pessoa com nome e idade privados, construtor, getters e setter para
  idade. O setter deve rejeitar idades negativas. No programa principal, cadastre várias pessoas e
  exiba seus dados por meio de métodos públicos.
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class pessoa {
private:
  string nome;
  int idade;

public:
  pessoa(string n, int i) {
    nome = n;
    if (i < 0) {
      cout << "Idade negativa rejeitada! Definindo idade como 0." << endl;
      idade = 0;
    } else {
      idade = i;
    }
  }

  void set_idade(int i) {
    if (i < 0) {
      cout << "Entrada inválida! A idade não pode ser negativa." << endl;
    } else {
      idade = i;
    }
  }

  string get_nome() {
    return nome;
  }

  int get_idade() {
    return idade;
  }

  void exibir_dados() {
    cout << "Nome: " << nome << " | Idade: " << idade << " anos" << endl;
  }
};

int main() {
  int N;
  cout << "Digite quantas pessoas deseja cadastrar: ";
  cin >> N;
  cout << endl;

  vector<pessoa> lista_pessoas;
  string nome;
  int idade;

  for (int i = 0; i < N; i++) {
    cout << "--------- Pessoa " << (i + 1) << " ---------" << endl;
    cout << "Digite o nome: ";
    getline(cin >> ws, nome);
    cout << "Digite a idade: ";
    cin >> idade;
    cout << endl;

    pessoa p(nome, idade);
    lista_pessoas.push_back(p);
  }

  cout << "======================== Pessoas Cadastradas =======================" << endl << endl;
  for (int j = 0; j < N; j++) {
    cout << "--------- Pessoa " << (j + 1) << " ---------" << endl;
    lista_pessoas[j].exibir_dados();
    cout << endl;
  }

  return 0;
}
