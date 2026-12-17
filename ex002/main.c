#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int valor;
    struct no* prox;
}No;

typedef struct f{
    No* inicio;
    No* fim;
}Fila;

Fila* criar(){
    Fila* novo = (Fila*) malloc(sizeof(Fila));
    
    if(novo){
        novo->inicio = NULL;
        novo->fim = NULL;
    }
    
    return novo;
}

Fila* enfileirar(Fila* f, int n){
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

int desenfileirar(Fila* f, int* valor){
    if(f){
        if(f->inicio){
            No* r = f->inicio;
            if(valor) *valor = r->valor;
            
            if(f->inicio = f->fim) f->fim = r->prox;
            
            f->inicio = r->prox;
            free(r);
            return 1;   
        }
    }
    
    return 0;
}

Fila* mostrar(Fila* f){
    if(f){
        Fila* f2 = criar();
        int v;
        
        if(f2){
            while(desenfileirar(f, &v) == 1){
                printf("%d\t", v);
                f2 = enfileirar(f2, v);   
            }
        }
        
        f->fim = NULL;
        
        while(desenfileirar(f2, &v) == 1){
            f = enfileirar(f, v);   
        }
        
        f2->fim = NULL;
        free(f2);
    }
    
    return f;
}

int igualdade(Fila* f1, Fila* f2){
    if(f1 && f2){
        if(f1->inicio && f2->inicio){
            int m, n;
            
            while(f1->inicio && f2->inicio){
                desenfileirar(f1, &m);
                desenfileirar(f2, &n);
                
                if(m != n) return 0;
            }
        }
        
        if(f1->inicio == NULL && f2->inicio == f1->inicio) return 1;
    }
    else if(f2 == NULL && f1 == f2) return 1;
    
    return 0;
}

int main()
{

    return 0;
}