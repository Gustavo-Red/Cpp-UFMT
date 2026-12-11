/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 9: Pilha implementada manualmente
  Arquivo: ex09_pilha_manual.cpp

  Enunciado:
  Implemente uma pilha de inteiros usando um array, sem std::stack. Crie operações para
  empilhar, desempilhar, consultar o topo e verificar se está vazia. Controle a
  capacidade e trate pilha cheia ou vazia.
*/

#include <iostream>
#include <stack>
#include <string>
#include <sstream>
using namespace std;

int main() {
  stack<string> pilha_palavras;
  string frase, palavra;

  cout << "Digite uma frase: ";
  getline(cin >> ws, frase); // lê a frase inteira com espaços
  cout << endl;

  // separa a frase palavra por palavra usando stringstream e empilha cada uma
  stringstream ss(frase);
  while (ss >> palavra) {
    pilha_palavras.push(palavra);
  }

  cout << "--------- Frase Invertida ---------" << endl;
  while (!pilha_palavras.empty()) {
    cout << pilha_palavras.top() << " "; // mostra a palavra que está no topo
    pilha_palavras.pop(); // remove a palavra do topo para passar para a próxima
  }
  cout << endl << endl;

  // Explicação: A última palavra inserida é a primeira a sair porque a pilha (stack)
  // funciona na regra LIFO (Last In, First Out): cada palavra nova é colocada no topo,
  // então quando vamos removendo com pop(), tiramos de cima para baixo (da última para a primeira).

  return 0;
}
