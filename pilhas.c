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

int pop2(Pilha** p){
    if(p && *p){
        if((*p)->topo){
            
            Lista* r = (*p)->topo;
            (*p)->topo = r->prox;
            int n = r->valor;
                
            free(r);
            return n;            
        }
    }
}

Pilha* mostrar(Pilha* p){
    if(p){
        if(p->topo){
            Pilha* p2 = criar();
            
            if(p2){
                while(p->topo){
                    printf("\n%d", p->topo->valor);
                    if(p->topo) p2 = push(p2, pop2(&p));
                }
                
                while(p2->topo){
                    p = push(p, pop2(&p2));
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
                while(p->topo){
                    if(p->topo && p->topo->valor != n) p2 = push(p2, pop2(&p));
                    else{
                        p = pop(p);
                        p2 = push(p2, m);
                        n = 0;
                    }
                }
                
                while(p2->topo){
                    p = push(p, pop2(&p2));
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













