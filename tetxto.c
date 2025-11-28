#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int id;
    double x;
    double y;
    char corb[24];
    char corp[24];
    char conteudo[255];
    char ancora[5];
} Texto;

void* criar_texto(int id, double x, double y, char *corb, char *corp, char *conteudo){
    Texto *t = (Texto*)malloc(sizeof(Texto));
    if(t){
        t->id = id;
        t->x = x;
        t->y = y;
        strcpy(t->corb, corb);
        strcpy(t->corp, corp);
        if(conteudo) strcpy(t->conteudo, conteudo);
    }
    return t;
}

double calcular_area_txt(void *t){
    (void)t;
    return 0.0;
}

double calcular_perimetro_txt(void *t){
    (void)t;
    return 0.0;
}

double obter_x_txt(void *t){
    Texto *texto = (Texto*)t;
    return texto->x;
}

double obter_y_txt(void *t){
    Texto *texto = (Texto*)t;
    return texto->y;
}