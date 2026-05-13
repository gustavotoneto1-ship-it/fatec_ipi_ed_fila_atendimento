#include "lista.h"

int main() {
    t_lista l;
    int opcao, contn = 1, contp = 1000, tipo_senha;
    inicia_lista (&l);
    do {
        printf ("----------------------\n");
        printf ("1 - Emitir nova senha\n2 - Chamar proximo\n3 - Ver fila atual\n4 - Quantas pessoas estao na fila?\n5 - Sair\n");
        printf ("----------------------\n");
        printf ("Digite a opcao: ");
        scanf ("%d", &opcao);
        if (opcao == 1){
            printf ("----------------------\n");
            printf ("1 - Senha normal\n2 - Senha preferencial\n");
            printf ("----------------------\n");
            printf ("Digite a opcao: ");
            scanf ("%d", &tipo_senha);
            if (tipo_senha == 1){
                printf ("----------------------\n");
                printf ("Senha normal de numero %d adicionada no final da fila\n", contn);
                insere_fim (contn, &l);
                contn++;
            } else{
                printf ("----------------------\n");
                printf ("Senha preferencial de numero %d adicionada no inicio da fila\n", contp);
                insere_inicio (contp, &l);
                contp++;
            }
        }

        else if (opcao == 2){
            if (!lista_vazia(&l)){
                printf ("----------------------\n");
                printf ("Proximo da fila: %d\n", remove_inicio(&l));
            } else{
                printf ("----------------------\n");
                printf ("Nao a senhas para ser chamada\n");
            }
        }

        else if (opcao == 3){
            printf ("----------------------\n");
            printf ("A fila atual e: \n");
            exibe_lista (&l);
        }

        else if (opcao == 4){
            if(!lista_vazia(&l)){
                printf ("----------------------\n");
                printf ("Ha %d pessoas na fila\n", tamanho_lista(&l)); 
            }
            else{
                printf ("----------------------\n");
                printf("A fila esta vazia\n");
            }
        }

    } while (opcao != 5);
    return 0;
}