#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include "jogo.h"
#include "cores.h"

char ler_resposta()
{
    char resposta;

    printf("\nDigite sua resposta (a, b, c ou d)\n");
    printf("Ou escolha uma ajuda:\n1- Pular pergunta\n"); //2- Eliminar 2 alternativas\n3- Universitários\n");
    scanf(" %c", &resposta);

    return resposta;
}

bool acertou(Pergunta *p, char resposta)
{
    if (resposta == p->resposta)
    {
        return true;
    }

    return false;
}

void pular_pergunta()
{
    printf(AMARELO "\nPergunta pulada!\n" RESET);
}

void iniciar_jogo(Lista *perguntas)
{
    srand(time(NULL));
    Elemento *atual = *perguntas;
    int premio = 0;
    int numero = 1;
    int pulos_restantes = 3;

    while(!eh_vazia(perguntas)){
        int qtd = tamanho(perguntas);
        int sorteio = rand() % qtd;
        Pergunta *p = buscar(perguntas, sorteio);
        printf(VERDE"\n===========================\n");
        printf("      SHOW DO MILHÃO\n");
        printf("===========================\n\n"RESET);
        printf("Pergunta %d\n",numero);
        imprimir_pergunta(p);

        char resposta = ler_resposta();
        if (resposta == '1'){
            if (pulos_restantes > 0){
                pulos_restantes--;
                printf("Você pulou a pergunta!\n");
                printf("Pulos restantes: %d\n", pulos_restantes);
                atual = atual->prox;
                continue;
            }
            else{
                printf("Você não possui mais pulos.\n");
            }
        }
        if(acertou(p, resposta)){
            premio += 1000;

            printf(VERDE "\nResposta correta!\n"RESET);
            printf("Premio atual: "AMARELO"R$ %d\n"RESET, premio);
            // remover(perguntas, sorteio);
            //remover_pergunta(p, resposta);
        }
        else{
            printf(VERMELHO"\nResposta incorreta!\n"RESET);
            imprimir_resposta(p);
            printf("\nVoce terminou com "AMARELO"R$ %d\n"RESET, premio);
            break;
        }

        printf("\nPressione " BOLD "ENTER" RESET " para continuar...");
        getchar();
        getchar();

        atual = atual->prox;
        numero++;
    }
}