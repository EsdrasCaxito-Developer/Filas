#include <stdio.h>
#include <stdlib.h>
#include "filas.h"

struct no{
    int valor;
    struct no* prox;
};

struct f{
    No* inicio;
    No* fim;
};

Filas* criar(){
    Filas* novo = (Filas*) malloc(sizeof(Filas));
    
    if(novo){
        novo->inicio = NULL;
        novo->fim = NULL;
    }
    
    return novo;
}

Filas* enfileirar(Filas* f, int n){
    if(f){
        No* novo = (No*) malloc(sizeof(No));
        
        if(novo){
            novo->valor = n;
            novo->prox = NULL;
            
            if(f->inicio == NULL){
                f->inicio = novo;
            }
            else f->fim->prox = novo;
            
            f->fim = novo;
        }
    }
    
    return f;
}

int desenfileirar(Filas* f){
    if(f){
        if(f->inicio){
            No* r = f->inicio;
            int n = r->valor;
            
            if(f->inicio == f->fim) f->fim = r->prox;
            
            f->inicio = r->prox;
            free(r);
            return n;
        }
    }
}

Filas* mostrar(Filas* f){
    if(f){
        if(f->inicio){
            Filas* f2 = criar();
            int n;
            
            while(f->inicio){
                n = desenfileirar(f);
                printf("%d\t", n);
                f2 = enfileirar(f2, n);
            }
            
            f->fim = NULL;
            
            while(f2->inicio){
                n = desenfileirar(f2);
                f = enfileirar(f, n);
            }
            
            f2->fim = NULL;
            free(f2);
        }
    }
    
    return f;
}

int vazia(Filas* f){
    if(f == NULL || f->inicio == NULL) return 0;

    return 1;
}

Filas* destruir(Filas* f){
    if(f){
        if(f->inicio){
            No* r = NULL;

            while(f->inicio){
                r = f->inicio;
                
                f->inicio = r->prox;

                free(r);
            }
            
            free(f);
        }
    }

    f = NULL;
    return f;
}





