/*
  Lista 2 – Fundamentos do C++ (Aula 02)
  Exercício 2: Calculadora de Conversão e Formatação

  Enunciado:
  Crie um programa que solicite ao usuário o valor de uma temperatura em graus Celsius (grau decimal /
  double). Calcule e imprima a conversão para Fahrenheit (F = C * 1.8 + 32) e Kelvin (K = C + 273.15).
  Em seguida, converta o valor da temperatura calculada em Fahrenheit para um número inteiro
  (através de static_cast<int>) e exiba o resultado inteiro na tela.
*/

#include <iostream>
using namespace std;

int main(void) {
  double celsius, fahrenheit, kelvin;

  cout << "Digite a temperatura em graus Celsius: ";
  cin >> celsius;
  cout << endl;

  fahrenheit = celsius * 1.8 + 32;
  kelvin = celsius + 273.15;

  // Convertendo o valor em Fahrenheit para inteiro com static_cast
  int fahrenheit_inteiro = static_cast<int>(fahrenheit);

  cout << "--------- Resultados da Conversão ---------" << endl;
  cout << "Temperatura em Celsius: " << celsius << " °C" << endl;
  cout << "Temperatura em Fahrenheit: " << fahrenheit << " °F" << endl;
  cout << "Temperatura em Kelvin: " << kelvin << " K" << endl;
  cout << "Fahrenheit (valor inteiro via static_cast): " << fahrenheit_inteiro << " °F" << endl;

  return 0;
}
