#include "declarations.h"

bool preencherPalavras(const char *nomeArquivo, Palavras **palavras, int *totalPalavras) {
    FILE *arquivo = fopen(nomeArquivo, "r");
    if (arquivo == NULL) {
        printf("Erro ao ler o arquivo\n");
        return false;
    }

    int capPalavras = 16;
    *totalPalavras = 0;
    *palavras = malloc(sizeof(Palavras) * capPalavras);
    if (*palavras == NULL) {
        printf("Erro ao alocar memoria\n");
        fclose(arquivo);
        return false;
    }

    char buffer[MAX_PALAVRA];

    while (fscanf(arquivo, "%46s", buffer) == 1) {
        normalizar(buffer);
        if (strlen(buffer) == 0) {
            continue;
        }

        if (*totalPalavras == capPalavras) {
            capPalavras *= 2;
            Palavras *temp = realloc(*palavras, capPalavras * sizeof(Palavras));
            if (temp == NULL) {
                printf("Erro ao alocar memoria\n");
                free(*palavras);
                *palavras = NULL;
                fclose(arquivo);
                return false;
            }
            *palavras = temp;
        }

        strcpy((*palavras)[*totalPalavras].frase, buffer);
        (*totalPalavras)++;
    }

    fclose(arquivo);
    return true;
}