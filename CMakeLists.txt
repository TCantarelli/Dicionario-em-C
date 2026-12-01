cmake_minimum_required(VERSION 4.3)
project(dicionario C)

set(CMAKE_C_STANDARD 23)

add_executable(untitled main.c
        declarations.h
        normalizar.c
        preencherDicionario.c
        preencherPalavras.c
        mostrarMenu.c
        procuraBinaria.c
        ordenarDicionario.c
        procuraSequencial.c
        liberarMemoria.c
        mostrarContexto.c)
