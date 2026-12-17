#include <stdio.h>
#include <stdlib.h>
#include "pilhas.h"


struct no{
    int valor;
    struct no* prox;
};

struct p{
    Lista* topo;
};

Pilha* criar(){
    Pilha* novo = (Pilha*) malloc(sizeof(Pilha));
    
    if(novo){
        novo->topo = NULL;                                                      
    }
    
    return novo;
}

Pilha* push(Pilha* p, int n){
    if(p){
        Lista* novo = (Lista*) malloc(sizeof(Lista));
        
        if(novo){
            novo->valor = n;
            novo->prox = p->topo;
            p->topo = novo;
        }
    }
    
    return p;
}

Pilha* pop(Pilha* p){
    if(p){
        if(p->topo){
            Lista* r = p->topo;
            p->topo = r->prox;
            free(r);
        }
        else printf("\nPilha vazia!");
    }
    else printf("\nPilha nao existe!");
    
    return p;
}

Pilha* pop_n(Pilha* p, int n){
    if(p){
        if(p->topo){
            if(n > 0){
                Lista* r = NULL;
                int m = 0;
                
                while(p->topo && m < n){
                    r = p->topo;
                    p->topo = r->prox;
                    m++;
                    free(r);
                }
                
                printf("\n%d elementos removidos", m);
                if(p->topo == NULL) printf("\nPilha vazia!");
            }
            else printf("Impossivel remover, dado ao numero <= 0");
            
        }
        else printf("\nPilha vazia!");
    }
    else printf("\nPilha nao existe!");
    
    return p;
}

/*
    pop2 - funciona sem ponteiro duplo (**) porque Pilha* p já é um ponteiro
    para o descritor da pilha, e o que estás a alterar é o conteúdo dentro 
    dessa estrutura (p->topo), não o endereço do descritor em si.
*/

int pop2(Pilha* p, int* valor){
    if(p){
        if(p->topo){
            
            Lista* r = p->topo;
            p->topo = r->prox;
            *valor = r->valor;
                
            free(r);
            return 1;            
        }
    }

    return 0;
}

Pilha* mostrar(Pilha* p){
    if(p){
        if(p->topo){
            Pilha* p2 = criar();
            
            if(p2){
                int n;

                while(p->topo){
                    printf("\n%d", p->topo->valor);
                    if(p->topo) {
                        if(pop2(p, &n) == 1){
                            p2 = push(p2, n);
                        }
                    }
                }
                
                while(p2->topo){
                    if(pop2(p2, &n) == 1){
                        p = push(p, n);
                    }
                }

                free(p2);   
            }
        }
        else printf("\nPilha vazia!");
    }
    
    return p;
}

Pilha* substituicao(Pilha* p, int n, int m){
    if(p){
        if(p->topo){
            Pilha* p2 = criar();
            
            if(p2){
                int v;
                while(p->topo){
                    if(p->topo && p->topo->valor != n){
                        if(pop2(p, &v) == 1){
                            p2 = push(p2, v);
                        }
                    }
                    else{
                        p = pop(p);
                        p2 = push(p2, m);
                        n = 0;
                    }
                }
                
                while(p2->topo){
                    if(pop2(p2, &v) == 1){
                        p = push(p, v);
                    }
                }

                free(p2);
            }
        }
    }
    
    return p;
}

Pilha* destruir(Pilha* p){
    if(p){
        while(p->topo){
            p = pop(p);
        }
    }
    
    free(p);
    
    return NULL;
}











