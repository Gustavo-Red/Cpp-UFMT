# Lista 8 — Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)

---

## Exercício 4: Cópia rasa e cópia profunda

**Enunciado**

Considere uma classe que armazena um inteiro por meio de um ponteiro alocado dinamicamente. Explique o que ocorre quando o construtor de cópia padrão realiza uma cópia rasa. Apresente uma situação em que dois objetos apontem para o mesmo endereço e descreva os problemas que podem ocorrer quando um deles é alterado ou destruído. Explique como a cópia profunda resolve o problema.

---

**Minha resposta**

### 1. O que acontece na cópia rasa (Construtor de cópia padrão)
Quando não definimos um construtor de cópia na classe, o compilador C++ gera um automaticamente que faz uma **cópia rasa** (*shallow copy*). Ele copia apenas o valor guardado dentro das variáveis membro. Se a classe tem um ponteiro (`int* ptr`), o construtor padrão copia o **endereço de memória** armazenado em `ptr`, e não o valor inteiro apontado por ele no heap.

### 2. Situação em que dois objetos apontam para o mesmo endereço
Suponha uma classe `Numero` com um atributo `int* valor`:
```cpp
Numero a(10);      // 'a.valor' aponta para o endereço 0x100 (onde está o 10)
Numero b = a;      // Cópia rasa: 'b.valor' também recebe o endereço 0x100
```
Nesse momento, tanto `a.valor` quanto `b.valor` apontam exatamente para o mesmo espaço no heap (`0x100`).

### 3. Problemas ao alterar ou destruir um dos objetos
* **Ao alterar:** Se fizermos `*b.valor = 50;`, o valor dentro de `a` também muda para `50` sem que o programador queira, quebrando o encapsulamento e a independência entre os objetos.
* **Ao destruir (*Double Free* e *Dangling Pointer*):** Quando `b` sai de escopo, seu destrutor executa `delete valor;` e libera o endereço `0x100`. O ponteiro de `a` passa a apontar para memória inválida (*dangling pointer*). Quando `a` também sair de escopo, o destrutor de `a` tentará dar `delete` no mesmo endereço `0x100` pela segunda vez (*double free*), causando erro grave e travamento do programa.

### 4. Como a cópia profunda resolve o problema
Na **cópia profunda** (*deep copy*), implementamos nosso próprio construtor de cópia que aloca um **novo espaço independente** no heap (`new int`) para o novo objeto e copia apenas o conteúdo apontado (`*ptr = *outro.ptr`). Assim, cada objeto gerencia seu próprio endereço de memória e pode ser alterado ou destruído sem afetar o outro.
