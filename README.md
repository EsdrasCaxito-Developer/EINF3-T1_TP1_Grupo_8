# 📚 TAD Pilha de Inteiros - Estrutura de Dados I

**1.º Trabalho Prático** | **Turma:** EINFT1 | **Grupo:** 8  
**Tema:** Prática de Listas Ligadas Simples e Tipos Abstratos de Dados (TAD)  
**Data de Entrega:** 18/12/2026 até às 23:59 | **Cotação:** 2 Valores  

---

## 📋 Sobre o Projeto

Este projeto consiste na implementação de um **Tipo Abstrato de Dados (TAD) Pilha de Inteiros** em linguagem C, desenvolvido no âmbito da unidade curricular de **Estrutura de Dados I**. 

A estrutura segue o princípio **LIFO** (*Last In, First Out* — o último a entrar é o primeiro a sair) e foi construída utilizando **Listas Ligadas Simples** com alocação dinâmica de memória.

### 🎯 Objetivos
* Aplicar conceitos de alocação dinâmica de memória (`malloc` / `free`) e manipulação de ponteiros em C.
* Implementar a estrutura de dados **Pilha** sobre uma lista ligada simples.
* Separar a interface e a implementação do TAD da lógica do programa de testes (modularização).

---

## ⚙️ Funcionalidades Implementadas

As operações suportadas pelo TAD Pilha são:

1. **Inicializar Pilha:** Cria e inicializa uma pilha vazia.
2. **Push:** Insere um novo elemento inteiro no topo da pilha.
3. **Pop:** Remove o elemento que se encontra no topo da pilha, libertando a respetiva memória.
4. **Pop(n):** Remove os `n` elementos superiores a partir do topo da pilha.
5. **Impressão sem Destruir:** Percorre e exibe todos os elementos da pilha sem alterar ou remover os seus dados.
6. **Substituição de Elemento:** Procura e substitui o valor de um elemento específico dentro da pilha.
7. **Destruir Pilha:** Desaloca toda a memória ocupada pelos nós da pilha antes de encerrar o programa (prevenção de *memory leaks*).

---

## 📁 Estrutura do Repositório / Pasta

O projeto segue a organização modular exigida, separando a definição do TAD do programa de testes:

```text
EINFT1_TP1_Grupo8/
├── pilhas.h      # Ficheiro de cabeçalho (estruturas de dados e assinaturas das funções do TAD)
├── pilhas.c      # Implementação das operações da pilha com lista ligada simples
├── main.c        # Programa principal para testar todas as funcionalidades do TAD
└── README.md     # Documentação do projeto
```

---

## 👥 Autores (Grupo 8)

* **Elemento 1:** Florença K. Vipanda - 20252057
* **Elemento 2:** Finéias Mahinge - 20253625
* **Elemento 3:** Esdras Domingos - 20252666

---

## 📌 Regras de Submissão Cumpridas

* [x] Grupo composto por 3 elementos validados pelo docente.
* [x] Separação entre a implementação do TAD (`pilha.h` e `pilha.c`) e o programa principal (`main.c`).
* [x] Ficheiros organizados e identificados na pasta `EINFT1_TP1_Grupo8`.
* [x] Submissão via Google Classroom (formato `.zip`) ou GitHub dentro do prazo estipulado (18/12/2026 até às 23:59).
