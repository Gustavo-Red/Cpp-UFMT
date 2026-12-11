/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 6: Fila de atendimento
  Arquivo: ex06_fila_de_atendimento.cpp

  Enunciado:
  Armazene nomes em uma fila de atendimento. Permita adicionar pessoas, chamar a próxima
  e informar quantas aguardam. Impeça a remoção quando a fila estiver vazia e mantenha a
  ordem de chegada.
*/

#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
  queue<string> fila_atendimento;
  int opcao = -1;
  string nome;

  while (opcao != 0) {
    cout << "======================== Atendimento =======================" << endl;
    cout << "1 - Adicionar pessoa na fila" << endl;
    cout << "2 - Chamar próxima pessoa" << endl;
    cout << "3 - Informar quantas pessoas aguardam" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha uma opção: ";
    cin >> opcao;
    cout << endl;

    switch (opcao) {
      case 1:
        cout << "Digite o nome da pessoa: ";
        getline(cin >> ws, nome); // lê o nome completo com espaços
        fila_atendimento.push(nome); // adiciona no final da fila (mantém ordem de chegada)
        cout << nome << " entrou na fila de atendimento!" << endl << endl;
        break;

      case 2:
        if (fila_atendimento.empty()) {
          cout << "A fila está vazia! Ninguém para chamar." << endl << endl;
        } else {
          cout << "Chamando agora: " << fila_atendimento.front() << endl;
          fila_atendimento.pop(); // remove quem estava na frente da fila
          cout << endl;
        }
        break;

      case 3:
        cout << "Pessoas aguardando na fila: " << fila_atendimento.size() << endl << endl;
        break;

      case 0:
        cout << "Encerrando atendimento..." << endl;
        break;

      default:
        cout << "Opção inválida!" << endl << endl;
    }
  }

  return 0;
}
