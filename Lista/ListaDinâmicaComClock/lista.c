#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

void inicializar(){
	l.inicio = NULL;
} 

int verificarVazia(){
	if (l.inicio == NULL) {
		return 1;
	}
	else {
		return 0;
	}
}

void inserir(int numero, int posicao){
	//alocar memoria para um novo noh da lista
	No *novoNoh = (No *) malloc(sizeof(No));

	//se foi alocada memoria, adiciona o novoNo na lista
	if (novoNoh != NULL) {
		//atribuir o elemento ao membro dado do novo noh
		novoNoh->dado = numero;

		//atribuir NULL ao campo proximo do novo noh
		novoNoh->proximo = NULL;

		//verificar se a lista estah vazia ou se deseja inserir elemento na primeira posicao
		if (verificarVazia() || posicao == 1) {
			//o campo proximo do novo noh devera apontar para o noh apontado no inicio
			novoNoh->proximo = l.inicio;

			//atualiza o inicio da lista
			l.inicio = novoNoh;
		}
		//senao
		else {
			//criar um ponteiro para no chamado auxiliar
			No *aux = NULL;

			//criar uma variavel contador para saber qual a posicao do noh que auxiliar aponta e inicia com 1
			int contador;

			//ponteiro auxiliar aponta para o primeiro noh da lista
			aux = l.inicio;

			//percorre a lista ate encontrar o noh na posicao-1 ou o final da lista
			for (contador = 1; contador < posicao - 1 && aux->proximo != NULL;) {
				aux = aux->proximo;
			}

			//atualiza o campo proximo do novoNoh
			novoNoh->proximo = aux->proximo;

			//atualiza o campo proximo do noh auxiliar
			aux->proximo = novoNoh;
		}
	}
	//senao informa o usuario que nao ha mais memoria
	else {
		printf("\nNao foi possivel adicionar um numero. Nao ha memoria disponivel.\n");
	}
}

void imprimir() {
	//verificar se a lista nao estah vazia
	if (!verificarVazia()) {
		//Declara uma variavel ponteiro auxiliar para percorrer os nohs da lista
		No *aux = NULL;

		//comeca a percorrer a partir do inicio
		aux = l.inicio;

		//enquanto nao chegar no fim
		while (aux != NULL) {
			//imprimir o dado do noh apontado pelo ponteiro auxiliar
			printf("\nDado: %d ", aux->dado);
			
			//vai para o proximo noh
			aux = aux->proximo;
		}
	}
	//se estiver vazia, informa o usuario
	else {
		printf("\nA lista estah vazia.\n");
	}
}

int remover(int posicao) {
	//verifica se a lista nao estah vazia
	if (!verificarVazia()) {
		//cria variavel auxiliar ponteiro para um noh
		No *aux = NULL;

		//cria variavel para guardar o dado do noh a ser removido
		int dado = 0;

		//verificar se eh o primeiro elemento q sera removido
		if (posicao == 1) {
			//variavel auxiliar aponta para o primeiro noh
			aux = l.inicio;

			//atualiza o inicio da lista
			aux = aux->proximo;
		}
		//senao
		else {
			//declara uma variavel ponteiro nohAnterior para percorrer os nohs da lista
			No *nohAnterior = NULL;

			//criar uma variavel contador para saber qual a posicao do noh que anoAnterior aponta e inicia com 1
			int contador = 1;

			//ponteiro noAnterior aponta para o primeiro noh da lista
			nohAnterior = l.inicio;

			//percorre a lista ate encontra o noh de posicao anterior ao noh da posicao a remover ou final da lista
			while (nohAnterior->proximo != NULL && contador < posicao - 1) {
				nohAnterior = nohAnterior->proximo;

				contador++;
			}
			//se existir um noh na posicao desejada
			if (nohAnterior->proximo != NULL) {
				//ponteiro auxiliar aponta para o noh a ser removido
				aux = nohAnterior->proximo;

				//atualiza o membro proximo do noh anterior para apontar para o noh seguinte ao no apontado pelo ponteiro auxiliar
				nohAnterior->proximo = aux->proximo;
			}
			//senao existe um noh na posicao desejada
			else {
				//informa ao usuario que nao existe elemento na posicao indicada
				printf("\nNao existe elemento na posicao desejada.\n");

				return 0;
			}
		}
		//atribuir o dado do noh a remover para a variavel dado
		dado = aux->dado;

		//libera a memoria ocupada pelo noh removido
		free(aux);

		//retorna o valor do noh removido
		return dado;
	}
	//senao informa que a lista estah vazia
	else {
		printf("\nA lista estah vazia.\n");

		return 0;
	}
}


//Funcoes para testes automatizados
void emitirResultado(int resultado) {
	if(resultado) 
		printf("\nGREEN: Passou!");
	else printf("\nRED: Nao passou!");
}

void testar1_VaziaLista(){
	printf("\nTeste 1: Este teste irah verificar a lista vazia");
	inicializar();
	if(verificarVazia()) {
		emitirResultado(1);
	} else emitirResultado(0);
}


void testar3_RemoverLista(){
	int removido = 0;
	printf("\nTeste 3: Este teste irah tentar remover de uma lista vazia");
	inicializar();
	removido = remover(0);
	if(verificarVazia())
		emitirResultado(1);
	else emitirResultado(0);
}

void testar4_RemoverLista(int quant){
	if(quant > 10) {
		printf("\nSo eh possivel testar com lista com ateh 10 elementos");
	} else {
		int i, respostaEsperada, removido,
		    numeros[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}, 
			posicao[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9}, 
			posicaoRemover[10][10] = {
								{0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
								{1, 0, 0, 0, 0, 0, 0, 0, 0, 0},
								{2, 0, 0, 0, 0, 0, 0, 0, 0, 0},
								{2, 2, 1, 0, 0, 0, 0, 0, 0, 0},
								{4, 2, 0, 1, 0, 0, 0, 0, 0, 0},
								{3, 4, 0, 2, 0, 0, 0, 0, 0, 0},
								{6, 1, 4, 0, 2, 1, 0, 0, 0, 0},
								{5, 2, 5, 2, 0, 2, 1, 0, 0, 0},
								{7, 7, 3, 5, 0, 2, 2, 1, 0, 0},
								{5, 5, 5, 0, 4, 4, 2, 1, 1, 0}
								},
				saida[10][10] = {{1, 0, 0, 0, 0, 0, 0, 0, 0, 0},
								 {2, 1, 0, 0, 0, 0, 0, 0, 0, 0},
								 {3, 1, 2, 0, 0, 0, 0, 0, 0, 0},
								 {3, 4, 2, 1, 0, 0, 0, 0, 0, 0},
								 {5, 3, 1, 4, 2, 0, 0, 0, 0, 0},
								 {4, 6, 1, 5, 2, 3, 0, 0, 0, 0},
								 {7, 2, 6, 1, 5, 4, 3, 0, 0, 0},
								 {6, 3, 8, 4, 1, 7, 5, 2, 0, 0},
								 {8, 9, 4, 7, 1, 5, 6, 3, 2, 0},
								 {6, 7, 8, 1, 9, 10, 4, 3, 5, 2}
								};
		printf("\nTeste 4: Este teste irah inserir %d elemento na lista e remove-lo, deixando a lista vazia", quant);

		inicializar();
		for(i = 0; i < quant; i++)
			inserir(numeros[i], posicao[i]+1);

		if(quant > TAM_MAX)
			respostaEsperada = TAM_MAX-1;
		else respostaEsperada = quant-1;
		
		for(i = 0; i < quant && i < TAM_MAX; i++) {
			removido = remover(posicaoRemover[respostaEsperada][i]+1);
			
			if(removido != saida[respostaEsperada][i]) {
				emitirResultado(0);
				return;
			}
		}
		//verifica se a lista ficou vazia
		if(verificarVazia())
			emitirResultado(1);
		else emitirResultado(0);
		}
}

