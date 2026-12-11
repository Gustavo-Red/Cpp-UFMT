/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 4: Operações com lista de inteiros
  Arquivo: ex04_operacoes_lista_de_inteiros.cpp

  Enunciado:
  Crie uma lista de inteiros e permita inserir valores, remover o primeiro elemento,
  remover o último, remover todas as ocorrências de um valor informado e exibir a lista
  atualizada. Trate a lista vazia antes de tentar remover elementos.
*/

#include <iostream>
#include <list>
using namespace std;

void exibir_lista(list<int> lista) {
  cout << "--------- Lista Atualizada ---------" << endl;
  if (lista.empty()) {
    cout << "A lista está vazia!" << endl << endl;
  } else {
    for (int valor : lista) {
      cout << valor << " ";
    }
    cout << endl << endl;
  }
}

int main() {
  list<int> numeros;
  int opcao = -1;
  int valor;

  while (opcao != 0) {
    cout << "======================== Menu =======================" << endl;
    cout << "1 - Inserir valor" << endl;
    cout << "2 - Remover o primeiro elemento" << endl;
    cout << "3 - Remover o último elemento" << endl;
    cout << "4 - Remover todas as ocorrências de um valor" << endl;
    cout << "5 - Exibir lista" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha uma opção: ";
    cin >> opcao;
    cout << endl;

    switch (opcao) {
      case 1:
        cout << "Digite o valor inteiro para inserir: ";
        cin >> valor;
        numeros.push_back(valor);
        exibir_lista(numeros);
        break;

      case 2:
        if (numeros.empty()) {
          cout << "A lista está vazia! Não é possível remover." << endl << endl;
        } else {
          numeros.pop_front();
          cout << "Primeiro elemento removido!" << endl;
          exibir_lista(numeros);
        }
        break;

      case 3:
        if (numeros.empty()) {
          cout << "A lista está vazia! Não é possível remover." << endl << endl;
        } else {
          numeros.pop_back();
          cout << "Último elemento removido!" << endl;
          exibir_lista(numeros);
        }
        break;

      case 4:
        if (numeros.empty()) {
          cout << "A lista está vazia! Não é possível remover." << endl << endl;
        } else {
          cout << "Digite o valor que deseja remover da lista: ";
          cin >> valor;
          numeros.remove(valor); // remove todas as ocorrências desse valor na lista
          cout << "Ocorrências de " << valor << " removidas!" << endl;
          exibir_lista(numeros);
        }
        break;

      case 5:
        exibir_lista(numeros);
        break;

      case 0:
        cout << "Saindo..." << endl;
        break;

      default:
        cout << "Opção inválida!" << endl << endl;
    }
  }

  return 0;
}
