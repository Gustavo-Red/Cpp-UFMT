/*
  Lista 6 – Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 3: Lista de tarefas
  Arquivo: ex03_lista_tarefas.cpp

  Enunciado:
  Utilize std::list<string> para criar um gerenciador de tarefas. Ofereça opções para inserir tarefa
  no início e no final, remover tarefas por texto, listar os elementos e mostrar a quantidade usando
  size().
*/

#include <iostream>
#include <list>
#include <string>
using namespace std;

void exibir_tarefas(const list<string>& tarefas) {
  cout << "--------- Lista de Tarefas ---------" << endl;
  if (tarefas.empty()) {
    cout << "Nenhuma tarefa cadastrada no momento." << endl << endl;
    return;
  }

  int contador = 1;
  for (const string& t : tarefas) {
    cout << contador << " - " << t << endl;
    contador++;
  }
  cout << endl;
}

int main(void) {
  list<string> tarefas;
  int opcao = -1;
  string texto_tarefa;

  while (opcao != 0) {
    cout << "======================== Gerenciador de Tarefas =======================" << endl;
    cout << "1 - Inserir tarefa no início" << endl;
    cout << "2 - Inserir tarefa no final" << endl;
    cout << "3 - Remover tarefa por texto" << endl;
    cout << "4 - Listar tarefas" << endl;
    cout << "5 - Mostrar quantidade de tarefas (size)" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha uma opção: ";
    cin >> opcao;
    cout << endl;

    switch (opcao) {
      case 1:
        cout << "Digite a descrição da tarefa (para inserir no início): ";
        getline(cin >> ws, texto_tarefa);
        tarefas.push_front(texto_tarefa);
        cout << "Tarefa adicionada no início!" << endl << endl;
        break;

      case 2:
        cout << "Digite a descrição da tarefa (para inserir no final): ";
        getline(cin >> ws, texto_tarefa);
        tarefas.push_back(texto_tarefa);
        cout << "Tarefa adicionada no final!" << endl << endl;
        break;

      case 3:
        if (tarefas.empty()) {
          cout << "A lista de tarefas está vazia! Nada para remover." << endl << endl;
        } else {
          cout << "Digite o texto exato da tarefa que deseja remover: ";
          getline(cin >> ws, texto_tarefa);

          size_t antes = tarefas.size();
          tarefas.remove(texto_tarefa); // remove todas as ocorrências com o texto informado

          if (tarefas.size() < antes) {
            cout << "Tarefa removida com sucesso!" << endl << endl;
          } else {
            cout << "Tarefa não encontrada na lista!" << endl << endl;
          }
        }
        break;

      case 4:
        exibir_tarefas(tarefas);
        break;

      case 5:
        cout << "Quantidade total de tarefas na lista: " << tarefas.size() << endl << endl;
        break;

      case 0:
        cout << "Saindo do gerenciador de tarefas..." << endl;
        break;

      default:
        cout << "Opção inválida!" << endl << endl;
    }
  }

  return 0;
}
