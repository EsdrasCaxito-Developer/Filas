typedef struct no No;
typedef struct p Pilha;
typedef struct f Fila;


Pilha* criarPilha();
Pilha* push(Pilha* p, int n);
int pop(Pilha* p, int* n);
int pilhaVazia(Pilha* p);

Fila* criarFila();
Fila* enfileirar(Fila* f, int n);
Fila* inverter(Fila* f); 
Fila* liberar(Fila* f); 
int desenfileirar(Fila* f, int* n);
int filas_iguais(Fila* f1, Fila* f2);
void mostrar(Fila* f);