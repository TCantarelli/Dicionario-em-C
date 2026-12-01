#include "declarations.h"
void normalizar(char *str) {
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char c = (unsigned char)str[i];
        if (isalnum(c)) {
            str[j++] = (char)tolower(c);
        }
    }
    str[j] = '\0';
}