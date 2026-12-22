//
// Created by xandao on 14/05/2026.
//

#ifndef MEU_SHOW_DO_MILHAO_ENC_H
#define MEU_SHOW_DO_MILHAO_ENC_H

#include "pergunta.h"
#include <stdbool.h>

struct elemento{
    Pergunta *pergunta;
    struct elemento *prox;
};

typedef struct elemento Elemento;
typedef struct elemento* Lista;

Lista *criar();
void liberar(Lista* l);
void imprimir(Lista *l);
void inserir(Lista *l, Pergunta* valor, int posicao);
void remover(Lista *l, int posicao);
// bool eh_cheia(Lista *l);
bool eh_vazia(Lista *l);
int tamanho(Lista *l);
Pergunta *buscar(Lista *l, int posicao);
//void remover_pergunta(Lista *l, int posicao)

#endif //MEU_SHOW_DO_MILHAO_ENC_H
