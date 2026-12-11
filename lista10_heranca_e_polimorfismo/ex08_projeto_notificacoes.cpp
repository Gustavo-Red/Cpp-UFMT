/*
  Lista 10 – Herança, polimorfismo, classes abstratas e herança múltipla (Aula 10)
  Exercício 8: Projeto integrador: sistema de notificações

  Enunciado:
  Desenvolva um pequeno sistema de notificações. Crie uma classe abstrata Notificacao com uma função
  virtual pura enviar() e um destrutor virtual. Implemente as classes Email, SMS e NotificacaoPush, cada
  uma com seu próprio comportamento. Armazene diferentes tipos de notificações em uma coleção de
  ponteiros para a classe base e envie todas percorrendo a coleção, sem utilizar estruturas condicionais para
  identificar o tipo concreto. Utilize override e explique como a solução demonstra herança, abstração,
  polimorfismo dinâmico e o princípio Aberto/Fechado.
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Classe abstrata base
class notificacao {
protected:
  string destinatario;
  string mensagem;

public:
  notificacao(string dest, string msg) {
    destinatario = dest;
    mensagem = msg;
  }

  virtual void enviar() = 0; // função virtual pura

  virtual ~notificacao() {}   // destrutor virtual
};

class email : public notificacao {
public:
  email(string dest, string msg) : notificacao(dest, msg) {}

  void enviar() override {
    cout << "[E-MAIL] Para: " << destinatario << " | Assunto/Msg: " << mensagem << endl;
  }
};

class sms : public notificacao {
public:
  sms(string dest, string msg) : notificacao(dest, msg) {}

  void enviar() override {
    cout << "[SMS] Número: " << destinatario << " | Texto: " << mensagem << endl;
  }
};

class notificacao_push : public notificacao {
public:
  notificacao_push(string dest, string msg) : notificacao(dest, msg) {}

  void enviar() override {
    cout << "[PUSH APP] Usuário: " << destinatario << " | Alerta: " << mensagem << endl;
  }
};

int main() {
  vector<notificacao*> fila_envio;

  fila_envio.push_back(new email("gustavo@ufmt.br", "Lista 10 enviada com sucesso!"));
  fila_envio.push_back(new sms("+55 66 99999-0000", "Seu código de verificação é 4829."));
  fila_envio.push_back(new notificacao_push("gustavo_red", "Você recebeu uma nova mensagem!"));

  cout << "======================== Disparando Notificações =======================" << endl << endl;

  // Percorre a coleção sem usar nenhum if/switch para descobrir o tipo concreto
  for (int i = 0; i < fila_envio.size(); i++) {
    fila_envio[i]->enviar();
  }

  cout << endl;

  // Liberando toda a memória dinamicamente
  for (int i = 0; i < fila_envio.size(); i++) {
    delete fila_envio[i];
  }

  // Explicação dos conceitos aplicados:
  // 1. Abstração: a classe 'notificacao' define a interface comum (enviar) sem se preocupar com os detalhes de cada canal.
  // 2. Herança: 'email', 'sms' e 'notificacao_push' reaproveitam os atributos comuns (destinatario, mensagem) da classe base.
  // 3. Polimorfismo dinâmico: através de ponteiros 'notificacao*', a chamada 'fila_envio[i]->enviar()' executa
  //    automaticamente o método específico de cada objeto real em tempo de execução.
  // 4. Princípio Aberto/Fechado (OCP): o sistema está ABERTO para extensão (podemos criar uma classe 'WhatsApp'
  //    herdando de 'notificacao' no futuro) e FECHADO para modificação (o loop no main que envia as notificações
  //    não precisa ser alterado com novos if/else).

  return 0;
}
