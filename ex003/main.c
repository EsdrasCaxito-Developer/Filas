#include <stdio.h>
#include "./fila.h"

void menu();

int main(){
    
    Fila *f = criar(), *f1 = criar();
    int rs, n;
    do{
        menu();
        printf("0-Sair\n");
        printf("1-Enfileirar\n");
        printf("2-Desenfileirar\n");
        printf("3-Mostrar\n");
        printf("4-Filas iguais\n");
        printf("5-Inverter\n");
        printf("==================================\n");
        scanf("%d", &rs);
        printf("==================================\n");

        switch(rs){
            case 1:
                menu();
                printf("Informe o valor de n: ");
                scanf("%d", &n);

                f = enfileirar(f, n);
                f1 = enfileirar(f1, n);
            break;
            case 2:
                if(desenfileirar(f, &n)){
                    printf("Elemento de valor %d a ser removido", n);
                }
                else printf("Erro ao desenfileirar");
            break;
            case 3:
                mostrar(f);
            break;
            case 4:
                if(filas_iguais(f, f1)) printf("Filas iguais");
                else printf("Nao sao iguais");
            break;
            case 5:
                f = inverter(f);
            break;
        }
        printf("\n");
    }while(rs != 0);

    return 0;
}

void menu(){
    printf("\n============== FILA ==============\n");
    printf("==================================\n");
}