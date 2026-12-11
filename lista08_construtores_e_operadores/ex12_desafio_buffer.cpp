/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 12: Desafio integrador - classe com recurso dinâmico

  Enunciado:
  Projete uma classe Buffer que gerencie um vetor de inteiros alocado no heap. Implemente construtor
  parametrizado, destrutor, construtor de cópia com cópia profunda e operações de movimentação.
  Sobrecarregue + para produzir um novo Buffer com a soma elemento a elemento de dois buffers de
  mesmo tamanho. Trate tamanhos diferentes e explique como cada operação especial contribui para
  segurança e eficiência do gerenciamento de memória.
*/

#include <iostream>
#include <utility>
using namespace std;

class buffer {
private:
  int* dados;
  int tamanho;

public:
  // 1. Construtor parametrizado
  buffer(int tam) {
    tamanho = tam;
    if (tamanho > 0) {
      dados = new int[tamanho];
      for (int i = 0; i < tamanho; i++) {
        dados[i] = 0;
      }
    } else {
      dados = nullptr;
    }
  }

  // 2. Destrutor
  ~buffer() {
    delete[] dados;
  }

  // 3. Construtor de cópia (cópia profunda)
  buffer(const buffer& outro) {
    tamanho = outro.tamanho;
    if (tamanho > 0) {
      dados = new int[tamanho];
      for (int i = 0; i < tamanho; i++) {
        dados[i] = outro.dados[i];
      }
    } else {
      dados = nullptr;
    }
  }

  // 4. Construtor de movimentação (Move Constructor)
  buffer(buffer&& outro) noexcept {
    dados = outro.dados;
    tamanho = outro.tamanho;
    outro.dados = nullptr;
    outro.tamanho = 0;
  }

  // 5. Operador de atribuição por movimentação (Move Assignment)
  buffer& operator=(buffer&& outro) noexcept {
    if (this != &outro) {
      delete[] dados;
      dados = outro.dados;
      tamanho = outro.tamanho;
      outro.dados = nullptr;
      outro.tamanho = 0;
    }
    return *this;
  }

  void set_valor(int indice, int valor) {
    if (indice >= 0 && indice < tamanho) {
      dados[indice] = valor;
    }
  }

  // Sobrecarga do operador + (soma elemento a elemento)
  buffer operator+(const buffer& outro) {
    if (tamanho != outro.tamanho) {
      cout << "Erro: os buffers têm tamanhos diferentes! Retornando buffer vazio." << endl;
      return buffer(0);
    }

    buffer resultado(tamanho);
    for (int i = 0; i < tamanho; i++) {
      resultado.dados[i] = dados[i] + outro.dados[i];
    }
    return resultado;
  }

  void exibir() {
    if (tamanho == 0 || dados == nullptr) {
      cout << "[Buffer vazio]" << endl;
      return;
    }
    cout << "[ ";
    for (int i = 0; i < tamanho; i++) {
      cout << dados[i] << " ";
    }
    cout << "]" << endl;
  }
};

int main() {
  buffer b1(3);
  b1.set_valor(0, 10);
  b1.set_valor(1, 20);
  b1.set_valor(2, 30);

  buffer b2(3);
  b2.set_valor(0, 1);
  b2.set_valor(1, 2);
  b2.set_valor(2, 3);

  cout << "Buffer 1: "; b1.exibir();
  cout << "Buffer 2: "; b2.exibir();

  // Testando soma de buffers de mesmo tamanho
  buffer b3 = b1 + b2;
  cout << "Soma (b1 + b2): "; b3.exibir();
  cout << endl;

  // Testando tratamento de tamanhos diferentes
  buffer b4(2);
  cout << "Tentando somar buffers de tamanhos diferentes (3 e 2):" << endl;
  buffer b5 = b1 + b4;
  b5.exibir();
  cout << endl;

  // Testando movimentação
  buffer b6 = move(b3);
  cout << "Buffer b6 (após move de b3): "; b6.exibir();
  cout << "Buffer b3 (após ser movido): "; b3.exibir();

  // Explicação:
  // - Construtor parametrizado: garante inicialização segura da memória no heap.
  // - Destrutor: evita vazamentos de memória (memory leaks) liberando o vetor ao fim do escopo.
  // - Construtor de cópia profunda: garante segurança ao duplicar objetos, evitando ponteiros compartilhados e double free.
  // - Operações de movimentação: aumentam a eficiência transferindo apenas o ponteiro de objetos temporários sem precisar realocar e copiar todo o vetor.

  return 0;
}
