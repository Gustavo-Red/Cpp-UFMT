# Lista 6 — Smart pointers, listas, filas e pilhas (Aula 6)
## Exercício 12: Comparação entre estruturas

**Enunciado**

Faça um pequeno programa ou relatório comparando lista, fila e pilha: descreva como inserir e remover elementos em cada uma, identifique quais seguem FIFO e LIFO e indique uma aplicação prática para cada estrutura.

---

**Minha resposta**

### 1. Lista (`std::list`)
* **Como inserir:** Dá para inserir em qualquer lugar. Usamos `push_front()` para colocar no início, `push_back()` para colocar no final, ou `insert()` para inserir em uma posição específica usando um iterador.
* **Como remover:** Também permite remover de qualquer posição, usando `pop_front()` (remove o primeiro), `pop_back()` (remove o último), `erase()` (remove de uma posição específica) ou `remove(valor)` (apaga todas as ocorrências de um valor).
* **Ordem (FIFO ou LIFO):** Não segue nenhuma regra rígida de ordem (nem FIFO, nem LIFO), pois o acesso, a inserção e a remoção são livres em qualquer ponto.
* **Aplicação prática:** Uma playlist de músicas ou um carrinho de compras, onde o utilizador pode adicionar, remover ou reorganizar itens em qualquer ordem.

### 2. Fila (`std::queue`)
* **Como inserir:** Os elementos novos entram sempre no final da fila, usando o método `push()`.
* **Como remover:** Os elementos saem sempre pelo início (a frente da fila), usando o método `pop()` (e consultamos quem está na frente com `front()`).
* **Ordem (FIFO ou LIFO):** Segue a regra **FIFO** (*First In, First Out* — o primeiro a entrar é o primeiro a sair).
* **Aplicação prática:** Fila de impressão de documentos ou atendimento ao cliente (call center/hospital), onde quem chega primeiro precisa ser atendido primeiro.

### 3. Pilha (`std::stack`)
* **Como inserir:** Os elementos são sempre empilhados no topo, usando o método `push()`.
* **Como remover:** Os elementos também são removidos sempre pelo topo, usando o método `pop()` (e consultamos o elemento do topo com `top()`).
* **Ordem (FIFO ou LIFO):** Segue a regra **LIFO** (*Last In, First Out* — o último a entrar é o primeiro a sair).
* **Aplicação prática:** A função "Desfazer" (`Ctrl + Z`) em editores de texto ou o histórico de navegação (botão "Voltar" do browser), onde a última ação feita é a primeira a ser desfeita.

### Resumo Comparativo

| Estrutura | Inserção | Remoção | Regra de Ordem | Exemplo Prático |
| :--- | :--- | :--- | :--- | :--- |
| **Lista** | Início, meio ou fim | Início, meio ou fim | Livre (nenhuma) | Playlist de músicas |
| **Fila** | Apenas no fim (`push`) | Apenas no início (`pop`) | **FIFO** | Fila de impressão / Atendimento |
| **Pilha** | Apenas no topo (`push`) | Apenas no topo (`pop`) | **LIFO** | Botão "Desfazer" (`Ctrl + Z`) |

