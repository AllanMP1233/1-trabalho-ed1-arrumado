#ifndef CHAO_H
#define CHAO_H

#include <stdio.h>
#include <stdlib.h>

// DECLARAÇÃO INCOMPLETA DA ESTRUTURA
typedef struct solo SOLO;

// As funções agora trabalham com SOLO*, que é o tipo opaco (handle)
SOLO* criar_solo(int largura, int comprimento);
/*
@brief Cria um novo solo vazio.
@param largura Número de colunas do solo.
@param comprimento Número de linhas do solo.
@return Ponteiro opaco para o solo criado.
*/

void liberar_solo(SOLO *s);
/*
@brief Libera toda a memória associada ao solo.
@param s Ponteiro opaco para o solo.
*/

void imprimir_solo(SOLO *s);
/*
@brief Imprime o solo no terminal.
@param s Ponteiro opaco para o solo.
*/

#endif