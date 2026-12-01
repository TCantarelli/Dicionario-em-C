#include "declarations.h"
int main() {

    Palavras *palavras = NULL;
    int totalPalavras = 0;
    Dicionario *dic = NULL;
    int totalDic = 0;
    int ultimoIdx = -1;
    int atual = 0;

    bool terminou = false;

    while (!terminou) {
        mostrarMenu();

        int option;
        if (scanf("%d", &option) !=1);
        while (getchar() != '\n');
        switch (option) {
            case 1: {
                liberarMemoria(&palavras, &totalPalavras, &dic, &totalDic);
                ultimoIdx = -1;
                char nomeArquivo[MAX_FRASE];
                printf("Digite o nome do arquivo:\n");
                fgets(nomeArquivo, MAX_FRASE-5, stdin);
                nomeArquivo[strcspn(nomeArquivo, "\n")] = '\0';
                char path[] = ".txt";
                strcat(nomeArquivo, path);
                if (!preencherPalavras(nomeArquivo, &palavras, &totalPalavras))
                    break;
                preencherDicionario(palavras, totalPalavras, &dic, &totalDic);
                ordenarDicionario(dic, totalDic);
                printf("Total de palavras: %d | Unicas: %d\n", totalPalavras, totalDic);
            } break;
            case 2: {
                printf("\n--- DICIONARIO (INDICE INVERTIDO) ---\n");
                for (int i = 0; i < totalDic; i++) {
                    printf("dicionario[%3d] = %-15s | qtd: %2d | posicoes: ", i, dic[i].palavra, dic[i].qtd);
                    for (int j = 0; j < dic[i].qtd; j++) {
                        printf("%d ", dic[i].pos[j]);
                    }
                    printf("\n");
                }
            } break;

            case 3: {
                char palavraDesejada[MAX_FRASE];
                printf("Digite a palavra que quer procurar:\n");
                fgets(palavraDesejada, MAX_FRASE, stdin);
                palavraDesejada[strcspn(palavraDesejada, "\n")] = '\0';
                normalizar(palavraDesejada);

                int metodo;
                printf("1 - Sequencial | 2 - Binaria: ");
                if (scanf("%d", &metodo) != 1) metodo = 0;
                while (getchar() != '\n');

                int comparacoes = 0;
                int idx;
                if (metodo == 1)
                    idx = procuraSequencial(palavraDesejada, totalDic, dic, &comparacoes);
                else if (metodo == 2)
                    idx = procuraBinaria(palavraDesejada, 0, totalDic - 1, dic, &comparacoes);
                else {
                    printf("Metodo invalido!\n");
                    break;
                }

                if (idx == NAO_ACHOU) {
                    printf("A palavra \"%s\" nao foi encontrada! (%d comparacoes)\n", palavraDesejada, comparacoes);
                    ultimoIdx = -1;
                } else {
                    ultimoIdx = idx;
                    atual = 0;
                    printf("Comparacoes: %d\n", comparacoes);
                    printf("Total de ocorrencias: %d\n", dic[idx].qtd);
                    printf("Primeira ocorrencia: N = %d\n", dic[idx].pos[0]);
                    mostrarContexto(palavras, totalPalavras, dic[idx].pos[0]);
                }
            } break;

            case 4: {
                if (ultimoIdx == -1) {
                    printf("Faca uma busca primeiro (opcao 3)!\n");
                    break;
                }
                if (atual + 1 < dic[ultimoIdx].qtd) {
                    atual++;
                    printf("Ocorrencia %d de %d | N = %d\n", atual + 1, dic[ultimoIdx].qtd, dic[ultimoIdx].pos[atual]);
                    mostrarContexto(palavras, totalPalavras, dic[ultimoIdx].pos[atual]);
                } else {
                    printf("Nao ha mais ocorrencias: a lista chegou ao fim.\n");
                }
            } break;
            case 167: {
                printf("By Cantarelli!\n");
                terminou = true;
            }
        }
    }
    liberarMemoria(&palavras, &totalPalavras, &dic, &totalDic);


}
