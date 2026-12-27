#include <stdio.h>
#include <stdlib.h>
#include "./fila.h"

void menu();

int main(){
    
    Fila *f = criarFila(), *f1 = criarFila();
    int rs, n;
    do{
        menu();
        printf("0-Sair\n");
        printf("1-Enfileirar\n");
        printf("2-Desenfileirar\n");
        printf("3-Mostrar\n");
        printf("4-Filas iguais\n");
        printf("5-Inverter\n");
        printf("6-Liberar\n");
        printf("==================================\n");
        scanf("%d", &rs);
        printf("==================================\n");
        
        if(rs && !f){
            f = criarFila(); 
            f1 = criarFila();
        } 

        system("cls");
        menu();
        switch(rs){
            case 1:
                
            if(f){
                printf("Informe o valor de n: ");
                    scanf("%d", &n);
                    f = enfileirar(f, n);
                    f1 = enfileirar(f1, n);
                }
                break;
                case 2:
                if(f){
                    if(desenfileirar(f, &n)){
                        printf("Elemento de valor %d a ser removido", n);
                    }
                    else printf("Erro ao desenfileirar");
                }
            break;
            case 3:
                if(f) mostrar(f);
            break;
            case 4:
                if(f){
                        if(filas_iguais(f, f1)) printf("Filas iguais");
                        else printf("Nao sao iguais");
                } 
            break;
            case 5:
                if(f) f = inverter(f);
            break;
            case 6:
            if(f) f = liberar(f);
            if(f1) f1 = liberar(f1);
                break;
        }
        printf("\n\n");
        system("pause");
    }while(rs != 0);
    
    f = liberar(f);
    f1 = liberar(f1);

    return 0;
}

void menu(){
    system("cls");
    printf("\n============== FILA ==============\n");
    printf("==================================\n");
}