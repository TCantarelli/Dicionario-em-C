#include "declarations.h"

int procuraSequencial(const char *palavra, int totalDic, Dicionario *dic, int *comparacoes) {
    *comparacoes = 0;
    for (int i = 0; i < totalDic; i++) {
        (*comparacoes)++;
        if (strcmp(palavra, dic[i].palavra) == 0)
            return i;
    }
    return NAO_ACHOU;
}