#ifndef criartxt_h
#define criartxt_h

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdbool.h>

/**
 * Cria um arquivo de texto com as informações especificadas.
 * Parâmetros: id, coordenadas, conteúdo e cor.
 */
void criartxt(int id, double x, double y, char *conteudo, char *cor);

#endif