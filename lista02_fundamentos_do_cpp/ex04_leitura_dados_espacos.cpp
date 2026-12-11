/*
  Lista 2 – Fundamentos do C++ (Aula 02)
  Exercício 4: Leitura de Dados com Espaços

  Enunciado:
  Crie um programa que leia o nome completo de um aluno contendo espaços (utilizando
  getline(cin, nome)), sua idade (int) e sua nota final (float). Em seguida, converta a nota
  final (float) para std::string usando to_string e exiba uma mensagem formatada de
  confirmação contendo todos os dados inseridos.
*/

#include <iostream>
#include <string>
using namespace std;

int main(void) {
  string nome;
  int idade;
  float nota_final;

  cout << "Digite o nome completo do aluno: ";
  getline(cin >> ws, nome); // lê o nome completo incluindo espaços

  cout << "Digite a idade do aluno: ";
  cin >> idade;

  cout << "Digite a nota final do aluno: ";
  cin >> nota_final;
  cout << endl;

  // Convertendo a nota final (float) para string usando to_string
  string nota_texto = to_string(nota_final);

  cout << "--------- Confirmação de Cadastro ---------" << endl;
  cout << "Aluno: " << nome << endl;
  cout << "Idade: " << idade << " anos" << endl;
  cout << "Nota final (em texto via to_string): " << nota_texto << endl;

  return 0;
}
