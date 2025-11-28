#ifndef COLISAO_H
#define COLISAO_H

#include <stdbool.h>

void cirarcolisao(char *nomearqsvg, char *nomearqcolisao);
/* Cria o arquivo de log de colisão e prepara o SVG. */

bool verificar_colisao_circulos(double x1, double y1, double r1, double x2, double y2, double r2);
/* Verifica se há colisão entre dois círculos. */

bool verificar_colisao_retangulos(double x1, double y1, double w1, double h1, double x2, double y2, double w2, double h2);
/* Verifica se há colisão entre dois retângulos. */

bool verificar_colisao_circulo_retangulo(double cx, double cy, double cr, double rx, double ry, double rw, double rh);
/* Verifica se há colisão entre um círculo e um retângulo. */

double calcular_area_intersecao_circulos(double x1, double y1, double r1, double x2, double y2, double r2);
/* Calcula a área de interseção entre dois círculos. */

double calcular_area_intersecao_retangulos(double x1, double y1, double w1, double h1, double x2, double y2, double w2, double h2);
/* Calcula a área de interseção entre dois retângulos. */

#endif