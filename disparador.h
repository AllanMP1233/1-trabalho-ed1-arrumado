#ifndef DISPARADOR_H
#define DISPARADOR_H

#include <stdbool.h>

void criar_disparador(char *nomearqsvg, char *nomearqdisparador);
/* Registra visualmente um disparador no arquivo SVG. */

int adicionar_disparador(int id, double x, double y, double angulo);
/* Adiciona um novo disparador à memória interna. Retorna o ID interno. */

bool carregar_forma(int disp_id, char lado, void *forma, char tipo);
/* Carrega uma forma em uma das pilhas ('e' ou 'd'). */

bool selecionar_carga(int disp_id, char lado);
/* Seleciona a munição de uma das pilhas para ser disparada. */

void* executar_disparo(int disp_id, double *novo_x, double *novo_y);
/* Realiza o disparo, calcula coordenadas e retorna a forma disparada. */

void* clonar_forma(void *forma, char tipo);
/* Cria uma cópia profunda (deep copy) de uma forma geométrica. */

void liberar_disparadores(void);
/* Libera toda a memória utilizada pelos disparadores. */

#endif