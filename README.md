# Cpp-UFMT

Exercícios de C++ da disciplina de **Programação II** (Ciência da Computação, UFMT — Campus Universitário do Araguaia) e estudos por conta própria da linguagem.

O repositório registra a minha evolução: dos primeiros programas com `cout` e `cin` até ponteiros, classes, herança, polimorfismo e tratamento de exceções.

## Estrutura

Cada pasta `listaNN` corresponde à **Lista de Atividades da Aula NN** da disciplina. Não existe lista 9, porque a Aula 9 foi dada junto com a 8.

| Pasta | Assunto | Exercícios |
|---|---|---|
| [`lista01_cout_e_cin`](lista01_cout_e_cin/) | Saída e entrada de dados com `cout` e `cin` | 7 |
| [`lista02_fundamentos_do_cpp`](lista02_fundamentos_do_cpp/) | Tipos, constantes, escopo, namespaces e conversões | 7 |
| [`lista03_decisao_e_repeticao`](lista03_decisao_e_repeticao/) | Estruturas de decisão e de repetição | 5 |
| [`lista04_tipos_estruturados`](lista04_tipos_estruturados/) | `struct`, funções, `inline`, sobrecarga, matrizes e arrays dinâmicos | 8 |
| [`lista05_ponteiros`](lista05_ponteiros/) | Ponteiros, aritmética de ponteiros, `new`/`delete` e ponteiro para função | 8 |
| [`lista06_smart_pointers`](lista06_smart_pointers/) | `unique_ptr`, `shared_ptr`, `weak_ptr`, listas, filas e pilhas | 12 |
| [`lista07_classes`](lista07_classes/) | Classes, encapsulamento, construtores e organização em arquivos | 11 |
| [`lista08_construtores_e_operadores`](lista08_construtores_e_operadores/) | Cópia profunda, destrutores, RAII e sobrecarga de operadores | 12 |
| [`lista10_heranca_e_polimorfismo`](lista10_heranca_e_polimorfismo/) | Herança, funções virtuais, classes abstratas e herança múltipla | 8 |
| [`lista11_namespaces_excecoes_e_modularizacao`](lista11_namespaces_excecoes_e_modularizacao/) | Namespaces, `friend`, exceções e modularização | 7 |

Além das listas da professora:

- [`lista_55_exercicios`](lista_55_exercicios/): exercícios básicos de C++ de uma lista extra (condições, laços, funções, entrada e saída).
- [`estudos_de_aula`](estudos_de_aula/): códigos de estudo feitos durante as aulas, que não fazem parte das listas.

Cada pasta de lista tem um `README.md` com a relação dos exercícios e o arquivo de cada um. Os arquivos seguem o padrão `exNN_nome_do_exercicio.cpp`, e o enunciado fica no comentário no início do arquivo.

## Como compilar e executar

No Linux (Mint, Ubuntu ou Debian):

```bash
# instalar o compilador, se ainda não tiver
sudo apt install build-essential

# compilar um exercício de um arquivo só
g++ -std=c++17 -Wall -Wextra arquivo.cpp -o programa

# executar
./programa
```

Alguns exercícios têm mais de um arquivo e ficam em uma subpasta, como `ex08_pessoa_em_arquivos` (lista 7) e `ex06_organizacao_modular_aluno` (lista 11). Nesses casos, compile todos os `.cpp` da subpasta juntos:

```bash
cd lista07_classes/ex08_pessoa_em_arquivos
g++ -std=c++17 *.cpp -o programa
./programa
```

## Tecnologias

- C++ (GCC/g++, padrão C++17)
- Linux

## Contexto

- Curso: Ciência da Computação, UFMT/CUA
- Disciplina: Programação II
