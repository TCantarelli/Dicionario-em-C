#include "declarations.h"
void ordenarDicionario(Dicionario *dic, int totalDic) {
    for (int i = 1; i< totalDic; i++) {
        Dicionario atual = dic[i];
        int j = i-1;

        while (j>=0 && strcmp(dic[j].palavra, atual.palavra)>0) {
            dic[j+1] = dic[j];
            j--;
        }
        dic[j+1] = atual;
    }
}