typedef struct _no {
    int dado;
    struct _no *anterior;
} No;

typedef struct _pilha {
    No *topo;
} Pilha;

Pilha p;

void inicializar();
int verificarVazia();
void push(int dado);
void imprimir();
int pop();

//Funcoes para testes automatizados
void testar1_VaziaPilha();
void testar3_RemoverPilha();
void testar4_RemoverPilha(int quant);
