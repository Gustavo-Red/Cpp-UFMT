/*
  Lista 4 – Tipos Estruturados em C++ (Aula 04)
  Exercício 7: Array dinâmico e média dos valores

  Enunciado:
  Solicite a quantidade de elementos. Crie um array dinâmico usando new, leia os valores,
  calcule e exiba a média e, ao final, libere a memória com delete[].
*/

#include <iostream>
using namespace std;

int main(void) {
  int N;
  cout << "Digite a quantidade de elementos: ";
  cin >> N;

  if (N <= 0) {
    cout << "Quantidade inválida!" << endl;
    return 0;
  }

  // Alocação dinâmica do array no heap usando new
  double* valores = new double[N];
  double soma = 0.0;

  cout << endl;
  for (int i = 0; i < N; i++) {
    cout << "Digite o " << (i + 1) << "º valor: ";
    cin >> valores[i];
    soma = soma + valores[i];
  }

  double media = soma / N;

  cout << endl << "--------- Resultado ---------" << endl;
  cout << "Média dos valores: " << media << endl;

  // Liberando toda a memória alocada com delete[]
  delete[] valores;
  valores = nullptr;

  return 0;
}
