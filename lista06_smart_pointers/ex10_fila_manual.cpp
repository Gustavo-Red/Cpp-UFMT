/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 10: Fila implementada manualmente
  Arquivo: ex10_fila_manual.cpp

  Enunciado:
  Implemente uma fila de inteiros usando array ou lista encadeada, sem std::queue. Crie
  operações de inserção, remoção e verificação de fila vazia. Garanta e explique a ordem
  FIFO.
*/

#include <iostream>
using namespace std;

// Implementando a fila usando lista encadeada com struct e ponteiros
struct no {
  int valor;
  no* proximo;
};

class fila_manual {
private:
  no* inicio; // aponta para o primeiro da fila (quem vai sair primeiro)
  no* fim;    // aponta para o último da fila (onde os novos entram)

public:
  fila_manual() {
    inicio = nullptr;
    fim = nullptr;
  }

  ~fila_manual() {
    while (!vazia()) {
      no* temp = inicio;
      inicio = inicio->proximo;
      delete temp;
    }
  }

  // Verifica se a fila está vazia
  bool vazia() {
    return inicio == nullptr;
  }

  // Insere um elemento no final da fila
  void inserir(int x) {
    no* novo = new no;
    novo->valor = x;
    novo->proximo = nullptr;

    if (vazia()) {
      inicio = novo;
      fim = novo;
    } else {
      fim->proximo = novo; // o antigo último passa a apontar para o novo
      fim = novo;          // o fim agora é o novo nó
    }
    cout << "Valor " << x << " inserido no final da fila!" << endl;
  }

  // Remove o elemento do início da fila
  void remover() {
    if (vazia()) {
      cout << "A fila está vazia! Não é possível remover." << endl;
      return;
    }

    no* temp = inicio;
    cout << "Removendo o primeiro da fila: " << inicio->valor << endl;
    inicio = inicio->proximo; // o início anda para o próximo da fila

    // se a fila ficou vazia após remover, ajusta o ponteiro fim também
    if (inicio == nullptr) {
      fim = nullptr;
    }

    delete temp; // libera a memória do nó removido
  }

  // Exibe os elementos da fila do início ao fim
  void exibir() {
    cout << "--------- Fila Atual ---------" << endl;
    if (vazia()) {
      cout << "Fila vazia!" << endl << endl;
      return;
    }

    no* atual = inicio;
    while (atual != nullptr) {
      cout << atual->valor << " ";
      atual = atual->proximo;
    }
    cout << endl << endl;
  }
};

int main() {
  fila_manual f;
  int opcao = -1;
  int valor;

  // Explicação da ordem FIFO:
  // FIFO significa "First In, First Out" (Primeiro a Entrar, Primeiro a Sair).
  // Aqui garantimos essa ordem inserindo os novos valores sempre no ponteiro 'fim'
  // e removendo sempre pelo ponteiro 'inicio'. Assim, quem chegou primeiro sai primeiro.

  while (opcao != 0) {
    cout << "======================== Fila Manual =======================" << endl;
    cout << "1 - Inserir valor na fila" << endl;
    cout << "2 - Remover valor da fila" << endl;
    cout << "3 - Verificar se a fila está vazia" << endl;
    cout << "4 - Exibir fila" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha uma opção: ";
    cin >> opcao;
    cout << endl;

    switch (opcao) {
      case 1:
        cout << "Digite um número inteiro: ";
        cin >> valor;
        f.inserir(valor);
        f.exibir();
        break;

      case 2:
        f.remover();
        f.exibir();
        break;

      case 3:
        if (f.vazia()) {
          cout << "Sim, a fila está vazia." << endl << endl;
        } else {
          cout << "Não, a fila possui elementos." << endl << endl;
        }
        break;

      case 4:
        f.exibir();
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
