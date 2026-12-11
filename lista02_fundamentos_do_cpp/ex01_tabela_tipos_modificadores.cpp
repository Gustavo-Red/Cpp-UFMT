/*
  Lista 2 – Fundamentos do C++ (Aula 02)
  Exercício 1: Tabela de Tipos e Modificadores

  Enunciado:
  Escreva um programa em C++ que declare variáveis utilizando os principais tipos primitivos e
  modificadores vistos em aula: char, int, float, double, bool, short, long e unsigned int.
  Atribua valores a cada uma delas e exiba no terminal o tipo, o valor armazenado e o tamanho em
  bytes ocupado na memória (utilize o operador sizeof).
*/

#include <iostream>
using namespace std;

int main(void) {
  char letra = 'G';
  int numero_int = -42;
  float numero_float = 3.14f;
  double numero_double = 3.1415926535;
  bool ativo = true;
  short numero_short = 120;
  long numero_long = 1500000L;
  unsigned int numero_unsigned = 500;

  cout << "======================== Tabela de Tipos e Modificadores =======================" << endl << endl;

  cout << "Tipo: char         | Valor: " << letra << "            | Tamanho: " << sizeof(letra) << " byte(s)" << endl;
  cout << "Tipo: int          | Valor: " << numero_int << "          | Tamanho: " << sizeof(numero_int) << " byte(s)" << endl;
  cout << "Tipo: float        | Valor: " << numero_float << "         | Tamanho: " << sizeof(numero_float) << " byte(s)" << endl;
  cout << "Tipo: double       | Valor: " << numero_double << "      | Tamanho: " << sizeof(numero_double) << " byte(s)" << endl;
  cout << "Tipo: bool         | Valor: " << ativo << "            | Tamanho: " << sizeof(ativo) << " byte(s)" << endl;
  cout << "Tipo: short        | Valor: " << numero_short << "          | Tamanho: " << sizeof(numero_short) << " byte(s)" << endl;
  cout << "Tipo: long         | Valor: " << numero_long << "      | Tamanho: " << sizeof(numero_long) << " byte(s)" << endl;
  cout << "Tipo: unsigned int | Valor: " << numero_unsigned << "          | Tamanho: " << sizeof(numero_unsigned) << " byte(s)" << endl;

  return 0;
}
