/*
  Lista 4 – Tipos Estruturados em C++ (Aula 04)
  Exercício 8: Inserção em array dinâmico (+ Desafio complementar de remoção)

  Enunciado:
  Leia a quantidade e os valores de um array dinâmico. Depois, solicite um novo valor para
  inserir ao final. Crie outro array com uma posição a mais, copie os elementos, adicione o
  novo valor, libere o array antigo com delete[] e atualize o ponteiro. Exiba o array final.
  Desafio complementar: adapte o exercício 8 para permitir a remoção de um elemento
  indicado pelo usuário, seguindo o processo de criar um novo array, copiar os elementos
  restantes, liberar a memória antiga e atualizar o ponteiro.
*/

#include <iostream>
using namespace std;

void exibir_array(int* arr, int tamanho) {
  cout << "[ ";
  for (int i = 0; i < tamanho; i++) {
    cout << arr[i] << " ";
  }
  cout << "]" << endl;
}

int main(void) {
  int N;
  cout << "Digite a quantidade inicial de elementos: ";
  cin >> N;

  if (N <= 0) {
    cout << "Quantidade inválida!" << endl;
    return 0;
  }

  int* array = new int[N];

  cout << endl;
  for (int i = 0; i < N; i++) {
    cout << "Digite o " << (i + 1) << "º valor: ";
    cin >> array[i];
  }

  cout << endl << "Array inicial: ";
  exibir_array(array, N);

  // --- PARTE 1: Inserção de novo valor ao final ---
  int novo_valor;
  cout << endl << "Digite um novo valor para inserir ao final: ";
  cin >> novo_valor;

  // Cria novo array com uma posição a mais
  int* novo_array = new int[N + 1];

  // Copia os elementos antigos
  for (int i = 0; i < N; i++) {
    novo_array[i] = array[i];
  }

  // Adiciona o novo valor na última posição
  novo_array[N] = novo_valor;

  // Libera o array antigo e atualiza o ponteiro e o tamanho
  delete[] array;
  array = novo_array;
  N = N + 1;

  cout << "Array após inserção: ";
  exibir_array(array, N);

  // --- PARTE 2 (Desafio complementar): Remoção de um elemento ---
  int valor_remover;
  cout << endl << "Digite um valor presente no array para remover: ";
  cin >> valor_remover;

  int indice_encontrado = -1;
  for (int i = 0; i < N; i++) {
    if (array[i] == valor_remover) {
      indice_encontrado = i;
      break;
    }
  }

  if (indice_encontrado == -1) {
    cout << "Valor não encontrado no array! Nenhuma remoção realizada." << endl;
  } else {
    // Cria novo array com uma posição a menos
    int* array_reduzido = new int[N - 1];
    int j = 0;

    // Copia todos os elementos restantes, pulando o índice removido
    for (int i = 0; i < N; i++) {
      if (i != indice_encontrado) {
        array_reduzido[j] = array[i];
        j++;
      }
    }

    // Libera a memória antiga e atualiza o ponteiro e o tamanho
    delete[] array;
    array = array_reduzido;
    N = N - 1;

    cout << "Array após remoção: ";
    exibir_array(array, N);
  }

  // Liberação final da memória antes de encerrar
  delete[] array;
  array = nullptr;

  return 0;
}
