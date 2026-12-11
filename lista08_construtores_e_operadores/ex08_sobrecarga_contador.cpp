/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 8: Sobrecarga de operadores - classe Contador

  Enunciado:
  Crie uma classe Contador que armazene um inteiro positivo e sobrecarregue os operadores de
  incremento pré-fixado e pós-fixado (++). Respeite as assinaturas e diferenças de retorno. Teste
  ++contador e contador++, exibindo os valores antes e depois de cada operação. Explique a diferença entre
  os resultados.
*/

#include <iostream>
using namespace std;

class contador {
private:
  int valor;

public:
  contador(int v = 0) {
    if (v < 0) {
      valor = 0;
    } else {
      valor = v;
    }
  }

  int get_valor() {
    return valor;
  }

  // Incremento pré-fixado (++contador): incrementa primeiro e retorna o próprio objeto por referência
  contador& operator++() {
    valor++;
    return *this;
  }

  // Incremento pós-fixado (contador++): guarda uma cópia do estado antigo, incrementa e retorna a cópia antiga
  contador operator++(int) {
    contador temp = *this;
    valor++;
    return temp;
  }
};

int main() {
  contador c(5);

  cout << "Valor inicial: " << c.get_valor() << endl << endl;

  cout << "--------- Testando ++c (pré-fixado) ---------" << endl;
  contador res1 = ++c;
  cout << "Valor retornado pela expressão (++c): " << res1.get_valor() << endl;
  cout << "Valor atual do contador c: " << c.get_valor() << endl << endl;

  cout << "--------- Testando c++ (pós-fixado) ---------" << endl;
  contador res2 = c++;
  cout << "Valor retornado pela expressão (c++): " << res2.get_valor() << endl;
  cout << "Valor atual do contador c: " << c.get_valor() << endl << endl;

  // Explicação:
  // No pré-fixado (++c), o valor é incrementado antes de ser devolvido, então a expressão já retorna o valor novo (6).
  // No pós-fixado (c++), o operador devolve uma cópia do valor antes do incremento (6), e só depois c passa a valer 7.

  return 0;
}
