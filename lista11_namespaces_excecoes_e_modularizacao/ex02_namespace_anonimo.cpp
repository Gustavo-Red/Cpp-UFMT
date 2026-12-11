/*
  Lista 11 – Namespaces, amizade, exceções e organização modular (Aula 11)
  Exercício 2: Namespace anônimo

  Enunciado:
  Implemente uma função auxiliar dentro de um namespace anônimo e explique como esse recurso
  restringe sua visibilidade ao arquivo em que foi declarado.
*/

#include <iostream>
using namespace std;

// Namespace anônimo (sem nome): visível apenas dentro deste arquivo .cpp
namespace {
  int calcular_dobro_interno(int valor) {
    return valor * 2;
  }
}

int main() {
  int numero = 15;
  cout << "Número: " << numero << endl;
  cout << "Dobro (via função do namespace anônimo): " << calcular_dobro_interno(numero) << endl;

  // Explicação:
  // Um namespace anônimo cria um identificador único interno gerado pelo compilador para esta unidade
  // de tradução (este arquivo .cpp) e aplica automaticamente um 'using' local.
  // Isso dá à função ligação interna (internal linkage), impedindo que outros arquivos do projeto
  // acessem essa função mesmo que usem 'extern', evitando conflitos de nomes na etapa de linkagem.

  return 0;
}
