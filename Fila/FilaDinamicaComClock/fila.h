typedef struct _No {
    int dado;
    struct _No *proximo;
} No;

typedef struct _Fila {
    No *inicio, *fim;
} Fila;

Fila f;

void inicializar();
int verificarVazia();
void inserir(int numero);
void imprimir();
int remover();

//Funcoes para testes automatizados
void testar1_VaziaFila();
void testar3_RemoverFila();
void testar4_RemoverFila(int quant);
