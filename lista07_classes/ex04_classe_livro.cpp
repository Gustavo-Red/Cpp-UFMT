/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 4: Classe e objetos

  Enunciado:
  Crie uma classe Livro com título, autor e número de páginas privados. Implemente construtor,
  getters e setters apropriados. No main, instancie três livros e exiba seus dados.
*/

#include <iostream>
#include <string>
using namespace std;

class livro {
private:
  string titulo;
  string autor;
  int paginas;

public:
  livro(string t, string a, int p) {
    titulo = t;
    autor = a;
    paginas = p;
  }

  void set_titulo(string t) {
    titulo = t;
  }

  void set_autor(string a) {
    autor = a;
  }

  void set_paginas(int p) {
    if (p > 0) {
      paginas = p;
    } else {
      cout << "Número de páginas inválido!" << endl;
    }
  }

  string get_titulo() {
    return titulo;
  }

  string get_autor() {
    return autor;
  }

  int get_paginas() {
    return paginas;
  }
};

int main() {
  livro l1("O Senhor dos Anéis", "J.R.R. Tolkien", 1200);
  livro l2("Dom Casmurro", "Machado de Assis", 256);
  livro l3("1984", "George Orwell", 328);

  cout << "======================== Biblioteca =======================" << endl << endl;

  cout << "--------- Livro 1 ---------" << endl;
  cout << "Título: " << l1.get_titulo() << endl;
  cout << "Autor: " << l1.get_autor() << endl;
  cout << "Páginas: " << l1.get_paginas() << endl << endl;

  cout << "--------- Livro 2 ---------" << endl;
  cout << "Título: " << l2.get_titulo() << endl;
  cout << "Autor: " << l2.get_autor() << endl;
  cout << "Páginas: " << l2.get_paginas() << endl << endl;

  cout << "--------- Livro 3 ---------" << endl;
  cout << "Título: " << l3.get_titulo() << endl;
  cout << "Autor: " << l3.get_autor() << endl;
  cout << "Páginas: " << l3.get_paginas() << endl << endl;

  return 0;
}
