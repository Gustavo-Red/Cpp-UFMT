/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 7: Editor de texto com pilha
  Arquivo: ex07_editor_com_pilha.cpp

  Enunciado:
  Simule um editor usando std::stack<string>. Cada palavra digitada deve ser empilhada.
  Permita desfazer a última palavra com pop() e consultar a palavra no topo com top().
  Demonstre a regra LIFO.
*/

#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
  stack<string> pilha_palavras;
  int opcao = -1;
  string palavra;

  // Demonstração rápida da regra LIFO (Last In, First Out - o último a entrar é o primeiro a sair)
  cout << "--------- Demonstração LIFO ---------" << endl;
  pilha_palavras.push("Ola");
  pilha_palavras.push("Mundo");
  cout << "Palavras digitadas na ordem: 'Ola' e depois 'Mundo'" << endl;
  cout << "Palavra no topo (última que entrou): " << pilha_palavras.top() << endl << endl;

  while (opcao != 0) {
    cout << "======================== Editor de Texto =======================" << endl;
    cout << "1 - Digitar (empilhar) nova palavra" << endl;
    cout << "2 - Desfazer última palavra (pop)" << endl;
    cout << "3 - Consultar palavra no topo (top)" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha uma opção: ";
    cin >> opcao;
    cout << endl;

    switch (opcao) {
      case 1:
        cout << "Digite uma palavra: ";
        cin >> palavra;
        pilha_palavras.push(palavra); // empilha a palavra no topo
        cout << "Palavra '" << palavra << "' empilhada!" << endl << endl;
        break;

      case 2:
        if (pilha_palavras.empty()) {
          cout << "A pilha está vazia! Nada para desfazer." << endl << endl;
        } else {
          cout << "Desfazendo a última palavra digitada: " << pilha_palavras.top() << endl;
          pilha_palavras.pop(); // remove a palavra do topo (regra LIFO)
          cout << endl;
        }
        break;

      case 3:
        if (pilha_palavras.empty()) {
          cout << "A pilha está vazia!" << endl << endl;
        } else {
          cout << "Palavra no topo da pilha: " << pilha_palavras.top() << endl << endl;
        }
        break;

      case 0:
        cout << "Fechando o editor..." << endl;
        break;

      default:
        cout << "Opção inválida!" << endl << endl;
    }
  }

  return 0;
}
