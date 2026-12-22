#include <stdio.h>
#include <stdbool.h>
#include <locale.h>
#include <windows.h>
#include "lista_enc.h"
#include "pergunta.h"
#include "string.h"
#include "arq.h"
#include "jogo.h"

int main()
{
    // Define a codificação de entrada e saída do terminal para UTF-8
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, "Portuguese");

    Lista *perguntas = carregar_questoes();

    iniciar_jogo(perguntas);

    liberar(perguntas);

    return 0;
}