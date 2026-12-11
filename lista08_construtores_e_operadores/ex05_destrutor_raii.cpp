/*
  Lista 8 – Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)
  Exercício 5: Destrutor e RAII

  Enunciado:
  Implemente uma classe ArquivoTexto que receba o caminho de um arquivo no construtor e abra um fluxo
  para escrita. Caso a abertura falhe, informe o problema. Implemente um destrutor que feche o arquivo
  quando o objeto deixar de existir. Crie um bloco de escopo para demonstrar a execução automática do
  destrutor e explique como a solução aplica RAII.
*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class arquivo_texto {
private:
  ofstream arquivo;
  string caminho;

public:
  arquivo_texto(string c) {
    caminho = c;
    arquivo.open(caminho);
    if (!arquivo.is_open()) {
      cout << "Erro: não foi possível abrir o arquivo '" << caminho << "'!" << endl;
    } else {
      cout << "Arquivo '" << caminho << "' aberto com sucesso!" << endl;
    }
  }

  void escrever(string texto) {
    if (arquivo.is_open()) {
      arquivo << texto << endl;
    }
  }

  // Destrutor: garante o fechamento automático do arquivo
  ~arquivo_texto() {
    if (arquivo.is_open()) {
      arquivo.close();
      cout << "Destrutor chamado: arquivo '" << caminho << "' foi fechado automaticamente!" << endl;
    }
  }
};

int main() {
  cout << "Entrando no bloco de escopo..." << endl;

  {
    arquivo_texto arq("teste_raii.txt");
    arq.escrever("Linha 1: testando RAII em C++.");
    arq.escrever("Linha 2: o arquivo será fechado ao sair das chaves.");
  } // <-- Aqui o objeto 'arq' sai de escopo e o destrutor é executado automaticamente

  cout << "Saiu do bloco de escopo!" << endl;

  // Explicação (RAII):
  // RAII (Resource Acquisition Is Initialization) significa vincular o ciclo de vida de um recurso
  // (como um arquivo aberto ou memória) ao tempo de vida de um objeto local.
  // O recurso é adquirido no construtor e liberado garantidamente no destrutor quando o objeto sai de escopo,
  // evitando esquecer o arquivo aberto.

  return 0;
}
