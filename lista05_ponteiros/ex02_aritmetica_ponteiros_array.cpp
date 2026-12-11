/*
  Lista 5 – Ponteiros e Alocação Dinâmica (Aula 05)
  Exercício 2: Leitura e acúmulo com aritmética de ponteiros

  Enunciado:
  Escreva um programa que crie um array de double capaz de armazenar até 100
  valores. O programa deve funcionar com a seguinte lógica de ponteiros:
  a. Leitura: Ao ler os dados digitados pelo usuário, utilize estritamente a instrução
     baseada em aritmética de ponteiros: cin >> *(a + j);
  b. Acúmulo: Ao somar os valores lidos para calcular o total, utilize um ponteiro para
     o array e a sintaxe: soma += *(aPtr + j);
  c. Saída: Por fim, seu programa deve calcular e exibir a soma total e a média
     aritmética dos valores digitados.
*/

#include <iostream>
using namespace std;

int main(void) {
  double a[100];
  double* aPtr = a; // ponteiro apontando para o início do array
  int n;

  cout << "Digite a quantidade de valores (até 100): ";
  cin >> n;

  if (n <= 0 || n > 100) {
    cout << "Quantidade inválida! Informe um valor entre 1 e 100." << endl;
    return 0;
  }

  cout << endl;
  // a. Leitura usando estritamente aritmética de ponteiros
  for (int j = 0; j < n; j++) {
    cout << "Digite o " << (j + 1) << "º valor: ";
    cin >> *(a + j);
  }

  // b. Acúmulo usando o ponteiro aPtr
  double soma = 0.0;
  for (int j = 0; j < n; j++) {
    soma += *(aPtr + j);
  }

  double media = soma / n;

  // c. Saída com soma total e média aritmética
  cout << endl << "--------- Resultados ---------" << endl;
  cout << "Soma total: " << soma << endl;
  cout << "Média aritmética: " << media << endl;

  return 0;
}
