typedef struct no No;
typedef struct f Fila;

Fila* criar();
Fila* enfileirar(Fila* f, int n);

int desenfileirar(Fila* f, int* n);
int filas_iguais(Fila* f1, Fila* f2);

void mostrar(Fila* f);