/*
  Lista 2 – Fundamentos do C++ (Aula 02)
  Exercício 3: Constantes e Cálculo Financeiro

  Enunciado:
  Desenvolva um programa para calcular o valor final de uma aplicação financeira. Declare uma taxa de
  juros fixa de 5% usando a diretiva #define TAXA_JUROS 0.05 e uma constante para o número de
  anos usando const int ANOS = 3. Receba do usuário o valor do capital inicial. Calcule o montante
  acumulado ao final do período utilizando juros simples (M = C * (1 + TAXA_JUROS * ANOS))
  e exiba a diferença entre o capital inicial e o montante final.
*/

#include <iostream>
using namespace std;

#define TAXA_JUROS 0.05

int main(void) {
  const int ANOS = 3;
  double capital_inicial, montante_final, diferenca;

  cout << "Digite o valor do capital inicial (R$): ";
  cin >> capital_inicial;
  cout << endl;

  montante_final = capital_inicial * (1 + TAXA_JUROS * ANOS);
  diferenca = montante_final - capital_inicial;

  cout << "--------- Resumo da Aplicação ---------" << endl;
  cout << "Capital inicial: R$ " << capital_inicial << endl;
  cout << "Taxa de juros: " << (TAXA_JUROS * 100) << "% ao ano" << endl;
  cout << "Período: " << ANOS << " anos" << endl;
  cout << "Montante acumulado: R$ " << montante_final << endl;
  cout << "Rendimento (diferença): R$ " << diferenca << endl;

  return 0;
}
