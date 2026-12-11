/*
  Lista 2 – Fundamentos do C++ (Aula 02)
  Exercício 5: Analisador de Escopo de Variáveis

  Enunciado:
  Escreva um programa em C++ que possua uma variável global int contador = 100;. Dentro da
  função main, declare uma variável local de mesmo nome (int contador = 10;) e um bloco
  interno if (true) contendo outra variável int contador = 1;. Exiba o valor de contador em
  cada nível de escopo (global usando operador ::contador, local do main e escopo do bloco if)
  demonstrando o tempo de vida e sombreamento (shadowing) de variáveis.
*/

#include <iostream>
using namespace std;

// Variável global (existe durante toda a execução do programa)
int contador = 100;

int main(void) {
  // Variável local do main: faz sombreamento (shadowing) sobre a global
  int contador = 10;

  cout << "--------- Escopo do main ---------" << endl;
  cout << "Contador global (::contador): " << ::contador << endl;
  cout << "Contador local do main (contador): " << contador << endl << endl;

  if (true) {
    // Variável local do bloco if: faz sombreamento sobre a variável do main e a global
    int contador = 1;

    cout << "--------- Escopo interno do bloco if ---------" << endl;
    cout << "Contador global (::contador): " << ::contador << endl;
    cout << "Contador do bloco if (contador): " << contador << endl << endl;
  } // <-- Aqui a variável 'contador' do bloco if deixa de existir (fim do seu tempo de vida)

  cout << "--------- De volta ao escopo do main ---------" << endl;
  cout << "Contador local do main volta a ser visível: " << contador << endl;

  return 0;
}
