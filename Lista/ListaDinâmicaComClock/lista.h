#define TAM_MAX 5

typedef struct _No {
    int dado;
    struct _No *proximo;
} No;

typedef struct _Lista {
    No *inicio;
} Lista;

Lista l;

void inserir(int numero, int posicao);
int remover(int posicao);
void imprimir();
void inicializar();
int verificarVazia();

//Funcoes para testes automatizados
void testar1_VaziaLista();
void testar3_RemoverLista();
void testar4_RemoverLista(int quant);
