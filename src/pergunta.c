//
// Created by xandao on 14/05/2026.
//


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "lista_enc.h"
#include "minha_string.h"
#include "pergunta.h"
#include "cores.h"

Pergunta *criar_pergunta(char *enunciado, char * alternativa_a, char * alternativa_b, char * alternativa_c, char * alternativa_d, char resposta) {
    Pergunta *p = malloc(sizeof(Pergunta));

    if (p == NULL) {
        printf("problemas em alocar pergunta\n");
        exit(1);
    }

    p->enunciado = enunciado;
    p->alternativa_a = alternativa_a;
    p->alternativa_b = alternativa_b;
    p->alternativa_c = alternativa_c;
    p->alternativa_d = alternativa_d;
    p->resposta = resposta;

    return p;
}


void imprimir_pergunta(Pergunta *p) {
    printf(BOLD"%s\n"RESET, p->enunciado);
    printf(BOLD"a)"RESET" %s\n", p->alternativa_a);
    printf(BOLD"b)"RESET" %s\n", p->alternativa_b);
    printf(BOLD"c)"RESET" %s\n", p->alternativa_c);
    printf(BOLD"d)"RESET" %s\n", p->alternativa_d);
    //printf("resposta: %c\n", p->resposta);

}

void imprimir_resposta(Pergunta *p){
    printf("Resposta: %c\n", p->resposta);
}
