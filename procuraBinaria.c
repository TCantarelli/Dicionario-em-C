#include "declarations.h"

int procuraBinaria(const char *palavra, int comeco, int fim, Dicionario *dic, int *comparacoes) {
    if (comeco > fim) {
        return NAO_ACHOU;
    }
    int meio = comeco + (fim - comeco) / 2;
    int cmp = strcmp(palavra, dic[meio].palavra);
    (*comparacoes)++;

    if (cmp == 0)
        return meio;
    if (cmp < 0)
        return procuraBinaria(palavra, comeco, meio - 1, dic, comparacoes);

    return procuraBinaria(palavra, meio + 1, fim, dic, comparacoes);
}