//
// Created by xandao on 14/05/2026.
//

#ifndef MEU_SHOW_DO_MILHAO_PERGUNTA_H
#define MEU_SHOW_DO_MILHAO_PERGUNTA_H

typedef struct pergunta {
    char *enunciado;
    char *alternativa_a;
    char *alternativa_b;
    char *alternativa_c;
    char *alternativa_d;
    char resposta;
}Pergunta;

Pergunta *criar_pergunta(char*, char*,char*,char*,char*,char);
void imprimir_pergunta(Pergunta*);
void imprimir_resposta(Pergunta*);

#endif //MEU_SHOW_DO_MILHAO_PERGUNTA_H
