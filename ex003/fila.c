#include <stdio.h>
#include <stdlib.h>
#include "./fila.h"

struct no{
    int valor;
    struct no* prox;
};

struct p{
    No* topo;
};

struct f{
    No* inicio;
    No* fim;
};

Pilha* criarPilha(){
    Pilha* novo = (Pilha*) malloc(sizeof(Pilha));

    if(novo){
        novo->topo = NULL;
    }

    return novo;
}

Pilha* push(Pilha* p, int n){
    if(p){
        No* novo = (No*) malloc(sizeof(No));

        if(novo){
            novo->valor = n;
            novo->prox = p->topo;
            p->topo = novo;
        }
    }

    return p;
}

int pop(Pilha* p, int* n){
    if(p && p->topo){
        
        No* r = p->topo;
        p->topo = r->prox;
        if(n) *n = r->valor;
        
        free(r);
        return 1;
    }

    return 0;
}

int pilhaVazia(Pilha* p){
    return !(p && p->topo);
}

Fila* criarFila(){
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
            if(!f->inicio) f->inicio = novo;
            else f->fim->prox = novo;
            
            f->fim = novo;

        }
    }

    return f;
}

int desenfileirar(Fila* f, int* n){
    if(f && f->inicio){
        No* r = f->inicio;
        f->inicio = r->prox;

        if(r == f->fim) f->fim = r->prox;
        if(n) *n = r->valor;
        free(r);
        return 1;
    }

    return 0;
}

void mostrar(Fila* f){
    if(f && f->inicio){
        No* aux = f->inicio;

        while(aux){
            printf("%d\t", aux->valor);
            aux = aux->prox;
        }
    }
}

int filas_iguais(Fila* f1, Fila* f2){
    if(f1 == f2) return 1;
    if(!f1 || !f2) return 0;

    No* aux1 = f1->inicio;
    No* aux2 = f2->inicio;

    while(aux1 && aux2){
        if(aux1->valor != aux2->valor) return 0;

        aux1 = aux1->prox;
        aux2 = aux2->prox;
    }

    return aux1 == aux2;
}

Fila* inverter(Fila* f){
    if(f && f->inicio){
        Pilha* p = criarPilha();
        int n;
        if(p){
            while(f->inicio){
                if(desenfileirar(f, &n)){
                    p = push(p, n);
                }
            }
    
            while(!pilhaVazia(p)){
                if(pop(p, &n)){
                    f = enfileirar(f, n);
                }
            }
    
            free(p);
        }
    }

    return f;
}

Fila* liberar(Fila* f){
    if(!f) return NULL;

    while(f->inicio){
        desenfileirar(f, NULL);
    }

    free(f);

    return NULL;
}