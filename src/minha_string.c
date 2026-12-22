//
// Created by xandao on 22/04/2026.
//
#include <stdio.h>
#include <stdlib.h>
#include "minha_string.h"

#include <ctype.h>

void copia_string(char *src, char *dst) {
    char *p = src;
    while (*p != '\0') {
        *dst = *p;
        p++;
    }
    *p = '\0';
}

int tamanho_string(char *a) {
    char *p = a;
    int contador = 0;
    while (*p != '\0') {
        p++;
        contador++;
    }
    return contador;
}
