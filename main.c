#include <stdio.h>
#include <stdlib.h>
#include "pilhas.h"

int main()
{
    int rs, n, m;
    printf("\n====================== PILHAS ======================\n");
    printf("====================================================\n");
    printf("\nIniciar uma pilha: [1/0]: ");
    scanf("%d", &rs);
    
    if(rs == 1){
        system("cls");
        Pilha* p = criar(p);
        do{
            printf("\n====================== PILHAS ======================\n");
            printf("====================================================\n");
            printf("\n0-Sair");
            printf("\n1-PUSH");
            printf("\n2-POP");
            printf("\n3-POP(n)");
            printf("\n4-Imprimir pilha");
            printf("\n5-Substituir elemento na pilha");
            printf("\n6-Destruir pilha\n");
            printf("\n");
            scanf("%d", &rs);
            
            system("cls");
            switch(rs){
                case 1:
                    printf("\nInforme o valor: ")      ;
                    scanf("%d", &n);
                    p = push(p, n);
                    break;
                
                case 2:
                    p = pop(p);
                    break;
                
                case 3:
                    printf("\nInforme a quantidade de remocoes: ");
                    scanf("%d", &n);
                    p = pop_n(p, n);
                    break;
                
                case 4:
                    p = mostrar(p);
                    break;
                
                case 5:
                    printf("\nInforme o valor a substituir: ");
                    scanf("%d", &n);
                    printf("Informe o novo valor:         ");
                    scanf("%d", &m);
                    p = substituicao(p, n, m);
                    break;
                    
                case 6:
                    p = destruir(p);
                    break;
            }
            
            printf("\n\n");
            system("pause");
            system("cls");
        }while(rs != 0);
    }

    return 0;
}