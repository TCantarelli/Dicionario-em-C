#include "declarations.h"

void mostrarContexto(Palavras *palavras, int totalPalavras, int posTexto) {
    printf("Contexto: ");
    for (int j = posTexto - 3; j <= posTexto + 3; j++) {
        if (j < 0 || j >= totalPalavras)
            continue;
        if (j == posTexto)
            printf(">>%s<< ", palavras[j].frase);
        else
            printf("%s ", palavras[j].frase);
    }
    printf("\n");
}