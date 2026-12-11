/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 7: Herança múltipla e problema do diamante

  Enunciado:
  Modele a seguinte hierarquia: uma classe Dispositivo é herdada por Impressora e Scanner; uma classe
  Multifuncional herda de ambas. Inclua em Dispositivo um atributo identificador e um método para exibi-lo.
  Observe o que acontece ao acessar esse membro por meio de um objeto Multifuncional. Corrija a
  duplicação da classe-base utilizando herança virtual e explique o problema do diamante.
*/

#include <iostream>
#include <string>
using namespace std;

class dispositivo {
public:
  string identificador;

  void exibir_identificador() {
    cout << "Identificador do dispositivo: " << identificador << endl;
  }
};

// Usando 'virtual public dispositivo' para evitar duplicação da classe base
class impressora : virtual public dispositivo {
public:
  void imprimir() {
    cout << "Imprimindo documento..." << endl;
  }
};

class scanner : virtual public dispositivo {
public:
  void escanear() {
    cout << "Escaneando documento..." << endl;
  }
};

class multifuncional : public impressora, public scanner {
public:
  void status() {
    cout << "Multifuncional pronta!" << endl;
  }
};

int main() {
  multifuncional m;

  // Sem herança virtual, acessar m.identificador ou m.exibir_identificador() daria erro de
  // ambiguidade ('request for member is ambiguous'), pois existiriam duas cópias de Dispositivo
  // (uma vinda de Impressora e outra de Scanner).
  m.identificador = "HP-LaserJet-2026";
  m.exibir_identificador();
  m.imprimir();
  m.escanear();

  // Explicação do Problema do Diamante:
  // O problema do diamante acontece na herança múltipla quando duas classes intermediárias (Impressora e Scanner)
  // herdam de uma mesma classe base (Dispositivo), e uma quarta classe (Multifuncional) herda das duas.
  // Sem herança virtual, Multifuncional recebe duas sub-instâncias separadas de Dispositivo, gerando
  // duplicação de memória e ambiguidade ao acessar os atributos/métodos da base. A palavra-chave 'virtual'
  // na herança garante que ambas compartilhem uma única instância de Dispositivo.

  return 0;
}
