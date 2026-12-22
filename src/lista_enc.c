//
// Created by xandao on 14/05/2026.
//

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "lista_enc.h"

Lista *criar(){
	Lista *l = (Lista*) malloc (sizeof(Lista));
	if(l==NULL) {
		return NULL;
	}
	*l = NULL;
	return l;
}

void liberar(Lista* l){
	if(l == NULL){
		return;
	}
	Elemento *aux;
	while(aux != NULL){
		aux = *l;
		*l = (*l) -> prox;
		free(aux);
	}
	free(l);
}

void imprimir(Lista *l){
	Elemento *aux = *l;
	while(aux != NULL){
		// printf("%d ", aux -> dado);
		imprimir_pergunta(aux->pergunta);
		aux = aux -> prox;
	}
	printf("\n");
}

void inserir_inicio(Lista *l, Pergunta *pergunta){
	Elemento *e = (Elemento*) malloc (sizeof(Elemento));
	if(e == NULL){
		return;
	}
	e->pergunta=pergunta;
	e->prox = (*l);
	*l = e;
}

void inserir_fim(Lista *l, Pergunta *pergunta){
	Elemento *e = (Elemento*) malloc (sizeof(Elemento));
	if(e == NULL){
		return;
	}
	e->pergunta=pergunta;
	e->prox = NULL;
	if((*l) == NULL){
		*l = e;
	} else {
		Elemento *aux = *l;
		while(aux -> prox != NULL){
			aux = aux -> prox;
		}
		aux -> prox = e;
	}
}

void inserir(Lista *l, Pergunta* p, int posicao){
	if (posicao < 0){
		return;
	}
	if (posicao == 0){
		inserir_inicio(l, p);
	} else if (eh_vazia(l) || posicao >= tamanho(l)) {
		inserir_fim(l, p);
	} else {
		// TRABALHO =)
	}
}

void remover_inicio(Lista *l){
	Elemento *aux = *l;
	(*l) = aux -> prox;
	free(aux);
}

void remover_fim(Lista *l){
	Elemento *anterior, *atual = *l;
	while(atual->prox!=NULL){
		anterior = atual;
		atual = atual -> prox;
	}
	if(atual == (*l)){
		*l = atual -> prox;
	} else {
		anterior -> prox = atual -> prox;
	}
	free(atual);
}

void remover_posicao(Lista *l, int posicao){

}

void remover(Lista *l, int posicao){
	if (posicao < 0 && posicao > tamanho(l)){
		return;
	}
	if (posicao == 0){
		remover_inicio(l);
	} else if (posicao >= tamanho(l)) {
		remover_fim(l);
	} else {
		remover_posicao(l, posicao);
	}
}

bool eh_vazia(Lista *l){
	return (*l) == NULL;
}

int tamanho(Lista *l){
	int tamanho = 0;
	Elemento *aux = *l;
	while(aux != NULL){
		tamanho++;
		aux = aux -> prox;
	}
	return tamanho;
}

Pergunta *buscar(Lista *l, int posicao)
{
    if (eh_vazia(l))
        return NULL;

    if (posicao < 0 || posicao >= tamanho(l))
        return NULL;

    Elemento *aux = *l;

    for (int i = 0; i < posicao; i++)
    {
        aux = aux->prox;
    }

    return aux->pergunta;
}