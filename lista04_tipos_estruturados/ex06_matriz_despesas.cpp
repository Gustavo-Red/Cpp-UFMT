/*
  Lista 4 – Tipos Estruturados em C++ (Aula 04)
  Exercício 6: Matriz de despesas

  Enunciado:
  Crie um array bidimensional despesas[ANO][TRIMESTRE], do tipo double, usando ANO = 2
  e TRIMESTRE = 4. Solicite as despesas de cada trimestre dos dois anos. Ao final, exiba uma
  tabela organizada por ano e trimestre e o total geral das despesas.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main(void) {
  const int ANO = 2;
  const int TRIMESTRE = 4;
  double despesas[ANO][TRIMESTRE];
  double total_geral = 0.0;

  for (int i = 0; i < ANO; i++) {
    cout << "--------- Ano " << (i + 1) << " ---------" << endl;
    for (int j = 0; j < TRIMESTRE; j++) {
      cout << "Digite a despesa do " << (j + 1) << "º trimestre: R$ ";
      cin >> despesas[i][j];
      total_geral = total_geral + despesas[i][j];
    }
    cout << endl;
  }

  cout << "======================== Tabela de Despesas =======================" << endl;
  cout << "Ano\\Trimestre	1º Trim.	2º Trim.	3º Trim.	4º Trim." << endl;
  cout << "-------------------------------------------------------------------" << endl;

  for (int i = 0; i < ANO; i++) {
    cout << "Ano " << (i + 1) << "		";
    for (int j = 0; j < TRIMESTRE; j++) {
      cout << "R$ " << fixed << setprecision(2) << despesas[i][j] << "	";
    }
    cout << endl;
  }

  cout << "-------------------------------------------------------------------" << endl;
  cout << "Total geral das despesas: R$ " << fixed << setprecision(2) << total_geral << endl;

  return 0;
}
