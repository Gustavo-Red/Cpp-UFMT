/*
  Lista 2 – Fundamentos do C++ (Aula 02)
  Exercício 7: Conversões de Tipos e Lógica Booleana

  Enunciado:
  Desenvolva um programa que receba do usuário uma string representando um número inteiro (ex:
  "150"). Converta essa string para inteiro utilizando a função stoi(). Em seguida, converta o
  inteiro obtido para bool e utilize operadores relacionais e lógicos para verificar se o valor é positivo e
  par. Imprima o resultado booleano formatado como texto (true / false) utilizando o manipulador
  std::boolalpha.
*/

#include <iostream>
#include <string>
using namespace std;

int main(void) {
  string entrada;

  cout << "Digite um número inteiro (em texto): ";
  cin >> entrada;
  cout << endl;

  // Converte string para int com stoi()
  int numero = stoi(entrada);

  // Converte int para bool (qualquer número diferente de 0 vira true; 0 vira false)
  bool convertido_bool = static_cast<bool>(numero);

  // Verifica usando operadores relacionais e lógicos se é positivo e par
  bool positivo_e_par = (numero > 0) && (numero % 2 == 0);

  cout << "--------- Análise do Valor ---------" << endl;
  cout << boolalpha; // formata booleanos como true/false em vez de 1/0
  cout << "Número inteiro convertido (stoi): " << numero << endl;
  cout << "Conversão direta int -> bool (diferente de zero): " << convertido_bool << endl;
  cout << "É positivo e par?: " << positivo_e_par << endl;

  return 0;
}
