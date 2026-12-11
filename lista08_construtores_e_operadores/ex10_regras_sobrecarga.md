# Lista 8 — Construtores, cópia, gerenciamento de recursos e sobrecarga (Aula 8)

---

## Exercício 10: Regras e boas práticas na sobrecarga

**Enunciado**

Analise e justifique se as situações são permitidas em C++:
(a) criar um operador novo, inexistente na linguagem;
(b) alterar a precedência de `+`;
(c) sobrecarregar a soma entre objetos de uma classe própria;
(d) redefinir a soma entre dois valores `int`;
(e) utilizar `+` para excluir registros. Na última situação, discuta o princípio da menor surpresa e os riscos de uma sobrecarga pouco intuitiva.

---

**Minha resposta**

* **(a) Criar um operador novo, inexistente na linguagem (ex: `**` para potência):** **Não é permitido.** O C++ só permite sobrecarregar operadores que já existem na gramática da linguagem.
* **(b) Alterar a precedência de `+`:** **Não é permitido.** A precedência (ex: `*` antes de `+`) e a associatividade dos operadores são fixas na linguagem e não podem ser modificadas.
* **(c) Sobrecarregar a soma entre objetos de uma classe própria:** **É permitido.** Esse é exatamente o propósito da sobrecarga de operadores: permitir que tipos definidos pelo usuário (como `Vetor3D`, `Matriz`, `Complexo`) usem operadores naturais.
* **(d) Redefinir a soma entre dois valores `int`:** **Não é permitido.** Pelo menos um dos operandos de um operador sobrecarregado deve ser uma classe ou `enum` definido pelo programador; não podemos alterar o comportamento de tipos primitivos puros.
* **(e) Utilizar `+` para excluir registros:** **Tecnicamente é permitido pelo compilador, mas é uma péssima prática.** Pelo **Princípio da Menor Surpresa**, um operador deve fazer exatamente o que qualquer programador espera dele (no caso do `+`, somar, juntar ou adicionar). Usar `+` para apagar dados torna o código confuso, difícil de manter e aumenta muito o risco de bugs graves por interpretação errada de quem lê o código.
