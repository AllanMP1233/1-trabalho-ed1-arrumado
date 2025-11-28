#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>
#include "colisao.h"

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

void cirarcolisao(char *nomearqsvg, char *nomearqcolisao){
    FILE *saida = fopen(nomearqsvg, "a");
    if (saida == NULL) {
        perror("Erro ao abrir/criar arquivo svg");
        return;
    }
    fprintf(saida, "\n\n", nomearqcolisao);
    fprintf(saida, "\n");
    fprintf(saida, "\n", nomearqcolisao);
    fclose(saida);
}

bool verificar_colisao_circulos(double x1, double y1, double r1, double x2, double y2, double r2){
    double dx = x2 - x1;
    double dy = y2 - y1;
    double distancia = sqrt(dx*dx + dy*dy);
    return distancia < (r1 + r2);
}

bool verificar_colisao_retangulos(double x1, double y1, double w1, double h1, 
                                   double x2, double y2, double w2, double h2){
    return (x1 < x2 + w2 && x1 + w1 > x2 &&
            y1 < y2 + h2 && y1 + h1 > y2);
}

bool verificar_colisao_circulo_retangulo(double cx, double cy, double cr, double rx, double ry, double rw, double rh){
    double testeX = cx;
    double testeY = cy;

    if (cx < rx) testeX = rx;
    else if (cx > rx + rw) testeX = rx + rw;

    if (cy < ry) testeY = ry;
    else if (cy > ry + rh) testeY = ry + rh;

    double distX = cx - testeX;
    double distY = cy - testeY;
    double distancia = sqrt((distX * distX) + (distY * distY));

    return (distancia <= cr);
}

double calcular_area_intersecao_circulos(double x1, double y1, double r1, double x2, double y2, double r2){
    double d = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));

    if(d >= r1 + r2) return 0.0;
    if(d <= fabs(r1 - r2)) return M_PI * fmin(r1, r2) * fmin(r1, r2);

    double a1 = r1*r1 * acos((d*d + r1*r1 - r2*r2) / (2*d*r1));
    double a2 = r2*r2 * acos((d*d + r2*r2 - r1*r1) / (2*d*r2));
    double a3 = 0.5 * sqrt((-d+r1+r2)*(d+r1-r2)*(d-r1+r2)*(d+r1+r2));
    
    return a1 + a2 - a3;
}

double calcular_area_intersecao_retangulos(double x1, double y1, double w1, double h1,
                                            double x2, double y2, double w2, double h2){
    double x_overlap = fmax(0, fmin(x1 + w1, x2 + w2) - fmax(x1, x2));
    double y_overlap = fmax(0, fmin(y1 + h1, y2 + h2) - fmax(y1, y2));
    return x_overlap * y_overlap;
}