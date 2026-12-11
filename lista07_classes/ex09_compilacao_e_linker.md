# Lista 7 — Classes e encapsulamento (Aula 7)

---

## Exercício 9: Compilação e linker

**Enunciado**

Explique o papel de `Pessoa.h`, por que `main.cpp` inclui o cabeçalho e qual é a função do linker. Escreva o comando `g++` para compilar `main.cpp` e `Pessoa.cpp` e gerar um executável.

---

**Minha resposta**

### 1. Papel de `Pessoa.h`
O arquivo de cabeçalho `Pessoa.h` serve como a **interface** (o "contrato") da classe `Pessoa`. Ele contém apenas a declaração da classe, seus atributos privados e os protótipos (assinaturas) dos métodos públicos e construtores, sem a implementação detalhada do código, além das diretivas de proteção contra inclusões múltiplas (`#ifndef` / `#define` / `#endif`).

### 2. Por que `main.cpp` inclui o cabeçalho
O arquivo `main.cpp` inclui `#include "Pessoa.h"` para que o compilador conheça a estrutura da classe `Pessoa` (quais métodos existem, quais parâmetros recebem e qual o tamanho do objeto na memória) durante a compilação do `main.cpp`. Sem o cabeçalho, o compilador acusaria erro dizendo que o tipo `Pessoa` não foi declarado.

### 3. Função do Linker
Cada arquivo `.cpp` (`main.cpp` e `Pessoa.cpp`) é compilado separadamente pelo compilador em código de máquina intermediário (arquivos objeto `.o`). A função do **linker** (ligador) é juntar esses arquivos objeto e conectar as chamadas feitas no `main.cpp` (como `p1.apresentar()`) com o endereço real onde esses métodos foram implementados dentro de `Pessoa.cpp`, gerando o programa executável final.

### 4. Comando `g++` para compilar e gerar o executável
Para compilar os dois arquivos `.cpp` juntos e gerar o executável (por exemplo, chamado `programa`):

```bash
g++ main.cpp Pessoa.cpp -o programa
```

Para executar o programa gerado no Linux/macOS:
```bash
./programa
```
