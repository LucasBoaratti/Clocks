#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

void inicializar() {
	p.topo = NULL;
}

int verificarVazia() {
	if (p.topo == NULL) {
		return 1;
	}
	else {
		return 0;
	}
}

void push(int dado) {
    //aloca memoria para um novo noh da pilha
	No *novoNoh = (No *) malloc(sizeof(No));

    //se foi alocado memoria, adiciona o novoNo no topo da pilha
	if (novoNoh != NULL) {
		//guarda o elemento a inserir na pilha no membro dado do novoNo
		novoNoh->dado = dado;

        //o elemento anterior do novoNo serah o elemento que estah no topo
		novoNoh->anterior = p.topo;

        //Atualiza o topo da pilha
		p.topo = novoNoh;

		printf("\nElemento %d adicionado com sucesso!\n", dado);
	}
    //senao informa o usuario que nao ha mais memoria
	else {
		printf("\nNao eh possivel adicionar, a memoria acabou.");
	}
}

void imprimir() {
    //verificar se a pilha nao estah vazia
	if (!verificarVazia()) {
		//Declara uma variavel ponteiro auxiliar para percorrer os nohs da pilha
		No *aux = p.topo;

        //comeca a percorrer a partir do topo, enquanto nao chegar no fim, 
		while (aux != NULL) {
			//imprimir o dado do noh apontado por aux
			printf("\n%d \t", aux->dado);
	
			//processa e vai para o noh anterior
			aux = aux->anterior;
		}
	}
    //se estiver vazia, informa o usuario
	else {
		printf("\nA pilha estah vazia.\n");
	}
}

int pop() {
    //verificar se a pilha não estah vazia
	if (!verificarVazia()) {
		//cria variavel que vai apontar para o noh a ser removido
		No *aux = NULL;

		//cria variavel para guardar o dado do noh a ser removido
		int dado;

        //aux aponta para o noh do topo
		aux = p.topo;

		//dado ira guardar o elemento do topo da pilha
		dado = p.topo->dado;

        //atualizar o topo da pilha
		p.topo = aux->anterior;

		//libera a memoria ocupada pelo noh removido
		free(aux);

        //retorna o valor do noh removido
		return dado;
	}   
    //se a pilha estiver vazia, informa o usuario
	else {
		printf("\nA pilha estah vazia.\n");
	}
}


//Funcoes para testes automatizados
void emitirResultado(int resultado) {
	if(resultado) 
		printf("\nGREEN: Passou!");
	else printf("\nRED: Nao passou!");
}

void testar1_VaziaPilha(){
	printf("\nTeste 1: Este teste irah verificar a pilha vazia");
	inicializar();
	if(verificarVazia()) {
		emitirResultado(1);
	} else emitirResultado(0);
}

void testar3_RemoverPilha(){
	int removido = 0;
	printf("\nTeste 3: Este teste irah tentar remover de uma pilha vazia");
	inicializar();
	removido = pop();
	if(verificarVazia())
		emitirResultado(1);
	else emitirResultado(0);
}

void testar4_RemoverPilha(int quant){
	int removido = 0, i, numeros[quant];
	printf("\nTeste 4: Este teste irah inserir %d elemento na pilha e remove-lo, deixando a pilha vazia", quant);
	for(i = 0; i < quant; i++)
		numeros[i] = i+1;
	
	inicializar();
	for(i = 0; i < quant; i++) {
		push(numeros[i]);
	}
	
	for(i = 0; i < quant; i++) {
		removido = pop();
		if(removido != numeros[quant-i-1]) {
			emitirResultado(0);
			return;
		}
	}
	//verifica se a pilha ficou vazia
	if(verificarVazia())
		emitirResultado(1);
	else emitirResultado(0);
}
