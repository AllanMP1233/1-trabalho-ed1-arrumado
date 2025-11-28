#ifndef ARENA_H
#define ARENA_H

#include <stdbool.h>

typedef struct arena Arena;
/* Estrutura opaca para representar a Arena. */

Arena* criar_arena(void);
/* Inicializa a arena do jogo e retorna um ponteiro para a estrutura. */

void adicionar_forma_arena(Arena *arena, int id, void *forma, char tipo);
/* Adiciona uma forma genérica à arena. */

bool remover_forma_arena(Arena *arena, int id);
/* Remove uma forma da arena pelo ID. Retorna true se sucesso. */

void liberar_arena(Arena *arena);
/* Libera a memória da arena. */

#endif