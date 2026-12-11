/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 1: Classe MatrizDinamica alocação e cópia profunda

  Enunciado:
  Implemente uma classe MatrizDinamica que aloque uma matriz bidimensional de inteiros no heap.
  Desenvolva um construtor parametrizado, um destrutor que libere toda a memória e um construtor de
  cópia que realize cópia profunda. No programa principal, preencha uma matriz, copie o objeto e altere
  valores da cópia. Demonstre que a matriz original permanece inalterada.
*/

#include <iostream>
using namespace std;

class matriz_dinamica {
private:
  int linhas;
  int colunas;
  int** dados;

public:
  // Construtor parametrizado: aloca a matriz no heap
  matriz_dinamica(int l, int c) {
    linhas = l;
    colunas = c;
    dados = new int*[linhas];
    for (int i = 0; i < linhas; i++) {
      dados[i] = new int[colunas];
      for (int j = 0; j < colunas; j++) {
        dados[i][j] = 0;
      }
    }
  }

  // Construtor de cópia (cópia profunda): aloca um novo espaço separado no heap
  matriz_dinamica(const matriz_dinamica& outra) {
    linhas = outra.linhas;
    colunas = outra.colunas;
    dados = new int*[linhas];
    for (int i = 0; i < linhas; i++) {
      dados[i] = new int[colunas];
      for (int j = 0; j < colunas; j++) {
        dados[i][j] = outra.dados[i][j]; // copia os valores, não os endereços
      }
    }
  }

  // Destrutor: libera toda a memória alocada no heap
  ~matriz_dinamica() {
    for (int i = 0; i < linhas; i++) {
      delete[] dados[i];
    }
    delete[] dados;
  }

  void set_valor(int l, int c, int valor) {
    if (l >= 0 && l < linhas && c >= 0 && c < colunas) {
      dados[l][c] = valor;
    }
  }

  void exibir() {
    for (int i = 0; i < linhas; i++) {
      for (int j = 0; j < colunas; j++) {
        cout << dados[i][j] << " ";
      }
      cout << endl;
    }
  }
};

int main() {
  matriz_dinamica m1(2, 2);
  m1.set_valor(0, 0, 10);
  m1.set_valor(0, 1, 20);
  m1.set_valor(1, 0, 30);
  m1.set_valor(1, 1, 40);

  // Criando uma cópia usando o construtor de cópia profunda
  matriz_dinamica m2 = m1;

  // Alterando valores apenas na cópia (m2)
  m2.set_valor(0, 0, 999);
  m2.set_valor(1, 1, 888);

  cout << "--------- Matriz Original (m1) ---------" << endl;
  m1.exibir();
  cout << endl;

  cout << "--------- Matriz Cópia Alterada (m2) ---------" << endl;
  m2.exibir();
  cout << endl;

  // Explicação:
  // No construtor de cópia, alocamos uma nova matriz no heap com 'new' e copiamos elemento por elemento.
  // Por isso, m1 e m2 apontam para regiões diferentes da memória e alterar m2 não afeta m1.

  return 0;
}
