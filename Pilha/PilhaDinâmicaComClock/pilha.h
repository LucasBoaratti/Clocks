#define TAM_MAX 50000

typedef struct _no {
    int dado;
    struct _no *anterior;
} No;

typedef struct _pilha {
    No *topo;
} Pilha;

Pilha p;

void inicializar();
int numeroAleatorio(int low, int high);
int obterDado();
void exibirDado(int p);
int verificarVazia();
void push(int dado);
void imprimir();
int pop();