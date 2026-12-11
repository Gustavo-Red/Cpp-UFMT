/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 4: Polimorfismo dinâmico

  Enunciado:
  Utilizando Veiculo, Carro e Motocicleta, armazene endereços de objetos derivados em ponteiros ou
  referências do tipo base. Percorra uma coleção desses elementos e invoque emitirSom() por meio da
  interface Veiculo. Verifique se cada objeto executa sua implementação específica. Depois, remova a
  palavra-chave virtual da classe base e compare o resultado. Explique a diferença entre vinculação estática e
  dinâmica.
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class veiculo {
public:
  string marca;

  // Com 'virtual', ativa o polimorfismo dinâmico (vinculação dinâmica)
  virtual void emitirSom() {
    cout << "*Ruído genérico de motor de veículo*" << endl;
  }

  virtual ~veiculo() {}
};

class carro : public veiculo {
public:
  void emitirSom() override {
    cout << "Biiiii! Biiiii! (Carro)" << endl;
  }
};

class motocicleta : public veiculo {
public:
  void emitirSom() override {
    cout << "Randandan! Vruuum! (Motocicleta)" << endl;
  }
};

int main() {
  veiculo v;
  carro c;
  motocicleta m;

  // Coleção de ponteiros da classe base apontando para objetos derivados
  vector<veiculo*> frota;
  frota.push_back(&v);
  frota.push_back(&c);
  frota.push_back(&m);

  cout << "--------- Percorrendo frota com ponteiros Veiculo* ---------" << endl;
  for (int i = 0; i < frota.size(); i++) {
    frota[i]->emitirSom(); // chama a versão específica de cada objeto real
  }

  // Comparação e Explicação:
  // - Com 'virtual' (Vinculação Dinâmica / Late Binding): o programa decide em tempo de execução qual
  //   método chamar olhando para o tipo REAL do objeto apontado na memória (exibindo o som do carro e da moto).
  // - Sem 'virtual' (Vinculação Estática / Early Binding): o compilador decide em tempo de compilação
  //   olhando apenas para o tipo do PONTEIRO (veiculo*). Assim, todos os três imprimem "*Ruído genérico de motor*",
  //   ignorando as versões das classes derivadas.

  return 0;
}
