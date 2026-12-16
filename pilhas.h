typedef struct no Lista;
typedef struct p Pilha;

//Inicializar pilha – cria a pilha vazia
Pilha* criar();

//Push – insere um elemento na pilha
Pilha* push(Pilha* p, int n);

//Pop – remove um elemento da pilha
Pilha* pop(Pilha* p);
int pop2(Pilha* p, int* valor);

//Pop(n) - remove os n elementos do topo da pilha
Pilha* pop_n(Pilha* p, int n);

//Impressão sem destruir a pilha – imprime todos os elementos da pilha
Pilha* mostrar(Pilha* p);

//Substituição de um elemento na pilha – substitui um elemento específico da pilha
Pilha* substituicao(Pilha* p, int n, int m);

//Destruir a pilha
Pilha* destruir(Pilha* p);