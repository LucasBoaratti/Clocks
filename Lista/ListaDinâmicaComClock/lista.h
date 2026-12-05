#define TAM_MAX 50000

typedef struct _No {
    int dado;
    struct _No *proximo;
} No;

typedef struct _Lista {
    No *inicio;
} Lista;

Lista l;

int numeroAleatorio(int low, int high);
int obterDado();
void exibirDado(int p);
void inserir(int numero, int posicao);
int remover(int posicao);
void imprimir();
void inicializar();
int verificarVazia();