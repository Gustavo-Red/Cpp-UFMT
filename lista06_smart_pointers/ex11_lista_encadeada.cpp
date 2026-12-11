/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 11: Construção de lista encadeada
  Arquivo: ex11_lista_encadeada.cpp

  Enunciado:
  Defina um nó com um valor inteiro e um ponteiro para o próximo nó. Construa uma lista
  simplesmente encadeada com pelo menos cinco elementos, percorra-a para exibir os
  valores e libere toda a memória alocada.
*/

#include <iostream>
using namespace std;

struct no {
  int valor;
  no* proximo;
};

int main() {
  no* inicio = nullptr;
  no* fim = nullptr;
  int valor;

  cout << "Digite 5 números inteiros para inserir na lista encadeada:" << endl << endl;

  // Criando e encadeando 5 nós usando alocação dinâmica
  for (int i = 0; i < 5; i++) {
    cout << "Digite o " << (i + 1) << "º valor: ";
    cin >> valor;

    no* novo = new no;
    novo->valor = valor;
    novo->proximo = nullptr;

    if (inicio == nullptr) {
      inicio = novo;
      fim = novo;
    } else {
      fim->proximo = novo; // liga o último nó atual ao novo nó
      fim = novo;          // atualiza o fim da lista
    }
  }

  cout << endl << "--------- Valores da Lista Encadeada ---------" << endl;
  no* atual = inicio;
  while (atual != nullptr) {
    cout << atual->valor << " -> ";
    atual = atual->proximo; // avança para o próximo nó
  }
  cout << "NULL" << endl << endl;

  // Percorrendo a lista para liberar toda a memória alocada com delete
  atual = inicio;
  while (atual != nullptr) {
    no* proximo_no = atual->proximo; // guarda o endereço do próximo antes de apagar o atual
    delete atual;
    atual = proximo_no;
  }
  inicio = nullptr;
  fim = nullptr;

  cout << "Memória liberada com sucesso!" << endl;

  return 0;
}
