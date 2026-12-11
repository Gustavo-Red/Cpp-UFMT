/*
  Lista 11 – Namespaces, amizade, exceções e organização modular (Aula 11)
  Exercício 1: Namespaces

  Enunciado:
  Crie dois namespaces, Cadastro e Relatorios, contendo uma função de mesmo nome em cada um.
  Demonstre como chamar as funções usando :: e explique a diferença entre o uso de using e using
  namespace.
*/

#include <iostream>
using namespace std;

namespace Cadastro {
  void exibir() {
    cout << "[Cadastro] Exibindo dados cadastrais do cliente..." << endl;
  }
}

namespace Relatorios {
  void exibir() {
    cout << "[Relatorios] Gerando relatório mensal de vendas..." << endl;
  }
}

int main() {
  // Chamando as funções usando o operador de resolução de escopo (::)
  Cadastro::exibir();
  Relatorios::exibir();

  cout << endl;

  // Exemplo com 'using' (declaração pontual de apenas um símbolo):
  using Cadastro::exibir;
  exibir(); // chama diretamente Cadastro::exibir()

  // Explicação:
  // - 'using Cadastro::exibir;' (using declaration): traz apenas UM elemento específico (a função exibir
  //   de Cadastro) para o escopo atual, evitando conflitos com outros nomes do mesmo namespace.
  // - 'using namespace Relatorios;' (using directive): importa TODOS os nomes e funções do namespace inteiro
  //   de uma vez só para o escopo atual. Se ambos os namespaces tiverem funções com o mesmo nome e
  //   forem importados juntos com 'using namespace', ocorrerá erro de ambiguidade.

  return 0;
}
