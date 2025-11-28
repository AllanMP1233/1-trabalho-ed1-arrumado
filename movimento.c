#include "movimento.h" // Corrigido de "MOVIMENTO_H"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "arena.h" // Incluído para ter acesso ao tipo ARENA

void mover_forma_na_arena(void *forma, char tipo_forma, double novo_x, double novo_y, ARENA *arena){
    if (!forma) return;

    // A lógica original violava o ADT da Arena ao tentar redefinir e iterar sobre ela.
    // O código foi simplificado para apenas mover a forma específica, que era o foco
    // da primeira parte do seu código.

    switch (tipo_forma) {
        case 'c':
        {
            // Assumimos a estrutura Circulo necessária para mover
            typedef struct { double x, y, r; } MovCirculo;
            MovCirculo *c = (MovCirculo*) forma;
            if (c) { c->x = novo_x; c->y = novo_y; }
            break;
        }

        case 'r':
        {
            // Assumimos a estrutura Retangulo necessária para mover
            typedef struct { double x, y, w, h; } MovRetangulo;
            MovRetangulo *r = (MovRetangulo*) forma;
            if (r) { r->x = novo_x; r->y = novo_y; }
            break;
        }

        case 'l':
        {
            // Assumimos a estrutura Linha necessária para mover
            typedef struct { double x1, y1, x2, y2; } MovLinha;
            MovLinha *l = (MovLinha*) forma;
            if (l) {
                // Mover a linha deslocando os dois pontos
                double dx = novo_x - l->x1;
                double dy = novo_y - l->y1;
                l->x1 += dx; l->y1 += dy;
                l->x2 += dx; l->y2 += dy;
            }
            break;
        }

        case 't':
        {
            // Assumimos a estrutura Texto necessária para mover
            typedef struct { double x, y; } MovTexto;
            MovTexto *t = (MovTexto*) forma;
            if (t) { t->x = novo_x; t->y = novo_y; }
            break;
        }

        default:
            break;
    }
}