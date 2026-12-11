/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 8: Inversão de frase com pilha
  Arquivo: ex08_inversao_de_frase_com_pilha.cpp

  Enunciado:
  Leia uma frase, armazene suas palavras em uma pilha e retire-as para exibi-las em
  ordem inversa. Explique por que a última palavra inserida é a primeira a sair.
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
