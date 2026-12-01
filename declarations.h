#ifndef __DECLARATIONS_H
#define __DECLARATIONS_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#define MAX_PALAVRA 47
#define MAX_FRASE 100
#define ACHOU 1
#define NAO_ACHOU -1

typedef struct {
    char palavra[MAX_PALAVRA];
    int *pos;
    int qtd;
    int capPos;
} Dicionario;
typedef struct {
    char frase[MAX_FRASE];
}Palavras;


void normalizar(char *str);
void preencherDicionario(Palavras *palavras, int totalPalavras, Dicionario **dic, int *totalDic);
bool preencherPalavras(const char *nomeArquivo, Palavras **palavras, int *totalPalavras);
void mostrarMenu();
int procuraBinaria(const char *palavra, int comeco, int fim, Dicionario *dic, int *comparacoes);
int procuraSequencial(const char *palavra, int totalDic, Dicionario *dic, int *comparacoes);
void ordenarDicionario(Dicionario *dic, int totalDic);
void mostrarContexto(Palavras *palavras, int totalPalavras, int posTexto);
void liberarMemoria(Palavras **palavras, int *totalPalavras, Dicionario **dic, int *totalDic);
#endif