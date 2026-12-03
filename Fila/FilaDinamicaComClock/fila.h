#define TAM_MAX 50000

typedef struct _No {
    int dado;
    struct _No *proximo;
} No;

typedef struct _Fila {
    No *inicio, *fim;
} Fila;

Fila f;

void inicializar();
int numeroAleatorio(int low, int high);
int obterDado();
void exibirDado(int p);
int verificarVazia();
void inserir(int numero);
void imprimir();
int remover();