typedef struct no No;
typedef struct f Filas;

//Criar fila
Filas* criar();

//Adicionar um elemento no fim da fila
Filas* enfileirar(Filas* f, int n);

//Retirar um elemento do início da fila
int desenfileirar(Filas* f);

//Imprimir os elementos da fila
Filas* mostrar(Filas* f);

//Verificar se a fila está vazia
int vazia(Filas* f);

//Destruir fila
Filas* destruir(Filas* f);