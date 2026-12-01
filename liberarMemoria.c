#include "declarations.h"

void liberarMemoria(Palavras **palavras, int *totalPalavras, Dicionario **dic, int *totalDic) {
    if (*dic != NULL) {
        for (int i = 0; i < *totalDic; i++) {
            free((*dic)[i].pos);
        }
        free(*dic);
    }
    free(*palavras);
    *dic = NULL;
    *palavras = NULL;
    *totalDic = 0;
    *totalPalavras = 0;
}