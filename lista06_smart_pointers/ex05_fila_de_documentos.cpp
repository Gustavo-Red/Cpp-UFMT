/*
  Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
  Exercício 5: Fila de documentos
  Arquivo: ex05_fila_de_documentos.cpp

  Enunciado:
  Implemente um sistema de impressão usando std::queue<string>. Permita adicionar
  documentos, processar o próximo documento, consultar o próximo sem removê-lo e
  verificar se a fila está vazia. Demonstre a regra FIFO.
*/

#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
  queue<string> fila_impressao;
  int opcao = -1;
  string documento;

  // Demonstração rápida da regra FIFO (First In, First Out - o primeiro a entrar é o primeiro a sair)
  cout << "--------- Demonstração FIFO ---------" << endl;
  fila_impressao.push("Relatorio.pdf");
  fila_impressao.push("Trabalho_Prog2.docx");
  cout << "Adicionados na ordem: 'Relatorio.pdf' e depois 'Trabalho_Prog2.docx'" << endl;
  cout << "Próximo a ser impresso (frente da fila): " << fila_impressao.front() << endl << endl;

  while (opcao != 0) {
    cout << "======================== Impressora =======================" << endl;
    cout << "1 - Adicionar documento na fila" << endl;
    cout << "2 - Processar (imprimir) próximo documento" << endl;
    cout << "3 - Consultar próximo documento (sem remover)" << endl;
    cout << "4 - Verificar se a fila está vazia" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha uma opção: ";
    cin >> opcao;
    cout << endl;

    switch (opcao) {
      case 1:
        cout << "Digite o nome do documento: ";
        getline(cin >> ws, documento);
        fila_impressao.push(documento);
        cout << "Documento '" << documento << "' adicionado no final da fila!" << endl << endl;
        break;

      case 2:
        if (fila_impressao.empty()) {
          cout << "A fila de impressão está vazia!" << endl << endl;
        } else {
          cout << "Imprimindo documento: " << fila_impressao.front() << endl;
          fila_impressao.pop(); // remove o primeiro que entrou (regra FIFO)
          cout << "Documento removido da fila!" << endl << endl;
        }
        break;

      case 3:
        if (fila_impressao.empty()) {
          cout << "A fila de impressão está vazia!" << endl << endl;
        } else {
          cout << "Próximo documento da fila: " << fila_impressao.front() << endl << endl;
        }
        break;

      case 4:
        if (fila_impressao.empty()) {
          cout << "Sim, a fila está vazia." << endl << endl;
        } else {
          cout << "Não, ainda tem " << fila_impressao.size() << " documento(s) na fila." << endl << endl;
        }
        break;

      case 0:
        cout << "Encerrando sistema de impressão..." << endl;
        break;

      default:
        cout << "Opção inválida!" << endl << endl;
    }
  }

  return 0;
}
