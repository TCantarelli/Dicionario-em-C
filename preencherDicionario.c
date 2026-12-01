#include "declarations.h"

void preencherDicionario(Palavras *palavras, int totalPalavras, Dicionario **dic, int *totalDic) {

    int capacidade = 16;
    *totalDic = 0;
    *dic = malloc(capacidade * sizeof(Dicionario));
    if (*dic == NULL) {
        printf("Erro ao alocar dicionario\n");
        return;
    }
    for (int i= 0 ; i < totalPalavras; i++) {
        int indiceEncontrado = -1;

        for(int j = 0; j< *totalDic ; j++) {
            if (strcmp((*dic)[j].palavra, palavras[i].frase) == 0) {
                indiceEncontrado = j;
                break;
            }
        }
        if (indiceEncontrado == -1) {
            if (*totalDic == capacidade) {
                capacidade *= 2;
                Dicionario *temp = realloc(*dic, capacidade * sizeof(Dicionario));
                if (temp == NULL) {
                    printf("Erro ao alocar dicionario\n");
                    return;
                }
                *dic = temp;
            }
            strcpy((*dic)[*totalDic].palavra, palavras[i].frase);
            (*dic)[*totalDic].capPos = 4;
            (*dic)[*totalDic].qtd = 1;
            (*dic)[*totalDic].pos = malloc(4 * sizeof(int));
            (*dic)[*totalDic].pos[0] = i;
            (*totalDic)++;
        }
        else {
            Dicionario *item = &(*dic)[indiceEncontrado];
            if (item->qtd == item->capPos) {
                item->capPos *= 2;
                int *temp = realloc(item->pos, item->capPos*sizeof(int));
                if (temp == NULL) {
                    printf("Não foi possivel alocar memoria!\n");
                    return;
                }
                item->pos = temp;
            }
            item->pos[item->qtd] = i;
            item->qtd++;
        }
    }
}