# 📚 Estrutura de Dados I — Ficha de Exercícios Nº 9 (Filas)

Repositório destinado à resolução da **Ficha de Exercícios Nº 9** da disciplina de **Estrutura de Dados I**, focada na implementação, manipulação e aplicação prática do Tipo Abstrato de Dados (TAD) **Fila** (*First-In, First-Out* — FIFO) em linguagem C.

* **Docente:** `Silvia.antonio@isptec.co.ao`

---

## 📋 Enunciado dos Exercícios

### 1. Comparação de Filas
Escreva uma função que receba ponteiros para duas filas e verifique se estas são iguais, isto é, se contêm os mesmos valores armazenados na mesma ordem. A função deve retornar `1`, se as filas são iguais, ou `0`, caso contrário.

* **Protótipo:**
  ```c
  int filas_iguais(Fila *f1, Fila *f2);
  ```

---

### 2. Inversão de Fila com Auxílio de Pilha
Implemente a função que inverte os elementos de uma **Fila** com a ajuda de uma **Pilha**, usando apenas as funções abaixo, sem necessidade de as implementar:

* `Pilha* criar();`
* `int pilhaVazia(Pilha *p);` *(retorna `1` se a pilha está vazia)*
* `Pilha* push(Pilha* p, int x);` *(coloca `x` no topo da pilha)*
* `int pop(Pilha **p);` *(remove `x` do topo da pilha)*
* `Fila* enqueue(Fila *f, int x);` *(coloca `x` no fim da fila)*
* `int dequeue(Fila **f);` *(remove `x` do início da fila)*

---

### 3. Fila de Itens com Tamanho Variável
Demonstre como implementar uma fila em C, na qual cada item consista em um número variável de inteiros. 
* Desenhe um esquema representativo da estrutura na memória.
* Crie a definição das estruturas (`struct`) correspondentes.

---

### 4. Gestão de Pedidos de Lanchonete
Faça um programa para gerir o atendimento de uma lanchonete. À medida que os pedidos forem chegando, deverão ser registados e atendidos na mesma ordem com que foram registados. Cada pedido tem um número identificador. O programa deve permitir as seguintes opções:
* **a.** Registar pedido
* **b.** Atender pedido
* **c.** Imprimir a quantidade de pedidos em espera

---

### 5. Sistema de Senhas Bancárias
Um balcão de atendimento distribui senhas numeradas a partir de `1`. Os clientes chegam e a fila guarda os números das senhas.
* **a.** Crie o comando `chegar`, que gera a senha seguinte e a põe na fila.
* **b.** Crie o comando `chamar`, que tira a senha da frente e escreve: `"A atender a senha N. Faltam M."`
* **c.** Se ninguém estiver à espera, escreve: `"Não há clientes."`

---

### 6. Controle de Pista de Aeroporto *(Enunciado Parcial)*
Usando TAD Filas, crie um programa que simule a descolagem e aterragem de aviões na pista de um aeroporto. Os aviões são encaminhados para a pista e levantam voo de acordo com a ordem de *(chegada / prioridade — completar conforme o enunciado original)*.

---

## 📁 Estrutura Sugerida do Projeto

```text
├── TAD_Fila/
│   ├── fila.h          # Assinaturas e estruturas da Fila
│   └── fila.c          # Implementação das operações básicas
├── ex01_filas_iguais.c
├── ex02_inverter_fila.c
├── ex03_fila_variavel.c
├── ex04_lanchonete.c
├── ex05_senhas_banco.c
├── ex06_aeroporto.c
└── README.md
```
