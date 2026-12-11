/*
  Lista 7 – Classes e encapsulamento (Aula 7)
  Exercício 2: Conta bancária

  Enunciado:
  Crie a classe ContaBancaria com atributos privados numeroConta e saldo, iniciado em zero.
  Forneça um getter para o saldo e métodos depositar e sacar para controlar alterações. Rejeite
  depósitos não positivos e saques acima do saldo disponível.
*/

#include <iostream>
using namespace std;

class conta_bancaria {
private:
  int numeroConta;
  double saldo;

public:
  conta_bancaria(int num) {
    numeroConta = num;
    saldo = 0.0;
  }

  double get_saldo() {
    return saldo;
  }

  int get_numero() {
    return numeroConta;
  }

  void depositar(double valor) {
    if (valor <= 0) {
      cout << "Entrada inválida! O valor do depósito deve ser positivo." << endl;
    } else {
      saldo = saldo + valor;
      cout << "Depósito de R$ " << valor << " realizado com sucesso!" << endl;
    }
  }

  void sacar(double valor) {
    if (valor <= 0) {
      cout << "Entrada inválida! O valor do saque deve ser positivo." << endl;
    } else if (valor > saldo) {
      cout << "Saldo insuficiente para realizar o saque!" << endl;
    } else {
      saldo = saldo - valor;
      cout << "Saque de R$ " << valor << " realizado com sucesso!" << endl;
    }
  }
};

int main() {
  conta_bancaria conta(12345);
  int opcao = -1;
  double valor;

  while (opcao != 0) {
    cout << "======================== Conta " << conta.get_numero() << " =======================" << endl;
    cout << "1 - Consultar saldo" << endl;
    cout << "2 - Depositar" << endl;
    cout << "3 - Sacar" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha uma opção: ";
    cin >> opcao;
    cout << endl;

    switch (opcao) {
      case 1:
        cout << "Saldo atual: R$ " << conta.get_saldo() << endl << endl;
        break;

      case 2:
        cout << "Digite o valor para depositar: ";
        cin >> valor;
        conta.depositar(valor);
        cout << endl;
        break;

      case 3:
        cout << "Digite o valor para sacar: ";
        cin >> valor;
        conta.sacar(valor);
        cout << endl;
        break;

      case 0:
        cout << "Encerrando..." << endl;
        break;

      default:
        cout << "Opção inválida!" << endl << endl;
    }
  }

  return 0;
}
