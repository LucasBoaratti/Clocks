#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include "fila.h"

void inicializar() {
	f.fim = NULL;
	f.inicio = NULL;
}

// Funcoes para o trabalho de clocks
int numeroAleatorio(int low, int high) {
	int k;
	double d;

	d = (double) rand () / ((double) RAND_MAX + 1);
	
	k = d * (high - low + 1);

	return low + k;
}

int obterDado() {
	return numeroAleatorio(0, TAM_MAX);
}

void exibirDado(int p) {
	printf("\nElemento: %i", p);
}

int verificarVazia() {
	if (f.fim == NULL) {
		return 1;
	}
	else {
		return 0;
	}
}

void inserir(int dado) {
    //aloca memoria para um novo noh da fila
	No *novoNoh = (No *) malloc(sizeof(No));
    //se foi alocado memoria, adiciona o novoNo no fim da fila
	if (novoNoh != NULL) {
		//guarda o numero a inserir na fila na variavel dado do novoNo
		novoNoh->dado = dado;

		//o novoNo sera o ultimo elemento da fila, logo nao tem próximo
		novoNoh->proximo = NULL;

		//se a fila estiver vazia, o novoNo sera tambem o inicio da fila
		if (verificarVazia()) {
			f.inicio = novoNoh;
		}
		//se ja tiver elementos na fila, adiciona o novoNo apos o noh que estah no final da fila
		else {
			f.fim->proximo = novoNoh;
		}

		//atualiza o final da fila para que seja o novoNo
		f.fim = novoNoh;

		printf("\nNumero adicionado com sucesso!\n");
	}
    //senao informa o usuario que nao ha mais memoria
	else {
		printf("\nA memoria acabou, nao eh possivel adicionar mais dados.\n");
	}
}

void imprimir() {
    //verificar se a fila nao estah vazia
	if (!verificarVazia()) {
        //comeca a percorrer a fila do inicio
		No *aux = f.inicio;

		printf("\nFila de elementos: ");

 	    //enquanto nao chegar no fim
		while (aux != NULL) {
			//imprimir o dado do noh apontado por aux
			printf("%d \n", aux->dado);
	        
			//vai para o proximo noh
			aux = aux->proximo;
		}
	}       
    //se estiver vazia, informa o usuario
	else {
		printf("\nA fila estah vazia.\n");
	}
}

int remover() {
    //verificar se a fila nao estah vazia
	if (!verificarVazia()) {
		//cria variavel que vai apontar para o noh a ser removido
		//aux aponta para o noh do inicio da fila
		No *aux = f.inicio;

        //cria variavel para guardar o dado do noh a ser removido
		//dado ira guardar o elemento do inicio da fila
		int dado = aux->dado;

        //atualizar o inicio da fila
		f.inicio = aux->proximo;

        //se o noh removido for o no final da fila, atualiza o final da fila
		if (f.inicio == NULL) {
			f.fim = NULL;
		}
		
		//libera a memoria ocupada pelo noh removido
		free(aux);

		//retorna o valor do noh removido
		return dado;
	}
    //se a fila estiver vazia, informa o usuario
	else {
		printf("\nA fila estah vazia.\n");
	}
}


//Funcoes para testes automatizados
void emitirResultado(int resultado) {
	if(resultado) 
		printf("\nGREEN: Passou!");
	else printf("\nRED: Nao passou!");
}

void testar1_VaziaFila(){
	printf("\nTeste 1: Este teste irah verificar a fila vazia");
	inicializar();
	if(verificarVazia()) {
		emitirResultado(1);
	} else emitirResultado(0);
}

void testar3_RemoverFila(){
	int removido = 0;
	printf("\nTeste 3: Este teste irah tentar remover de uma fila vazia");
	inicializar();
	removido = remover();
	if(verificarVazia())
		emitirResultado(1);
	else emitirResultado(0);
}

void testar4_RemoverFila(int quant){
	int removido = 0, i, numeros[quant];
	printf("\nTeste 4: Este teste irah inserir %d elemento na fila e remove-lo, deixando a fila vazia", quant);
	for(i = 0; i < quant; i++)
		numeros[i] = i+1;
	
	inicializar();
	for(i = 0; i < quant; i++) {
		inserir(numeros[i]);
	}
	
	for(i = 0;  i < quant; i++) {
		removido = remover();
		if(removido != numeros[i]) {
			emitirResultado(0);
			return;
		}
	}
	//verifica se a fila ficou vazia
	if(verificarVazia())
		emitirResultado(1);
	else emitirResultado(0);
}

