#include <stdio.h>
#include "filas.h"

int main()
{
    Filas* f = criar();
    
    if(f){
        printf("\n");
        f = enfileirar(f, 12);
        f = enfileirar(f, 11);
        f = enfileirar(f, 10);
        f = enfileirar(f, 9);
        f = mostrar(f);
        int n = desenfileirar(f);

        printf("\n\nElemento removido: %d\n", n);
        printf("\n");
        f = mostrar(f);
        printf("\n");
        f = destruir(f);
        if (f) f = mostrar(f);
        else printf("\nEsta fila foi destruida");
    }

    return 0;
}