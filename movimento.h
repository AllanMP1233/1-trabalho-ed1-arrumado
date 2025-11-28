#ifndef movimento_h
#define movimento_h

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "arena.h" // Adicionado: Inclui o tipo opaco ARENA*

/*
Movimento é o módulo responsável por gerenciar os movimentos das formas geométricas na arena.
Ele permite mover formas geométricas para novas posições dentro da arena, garantindo que os movimentos sejam válidos 
e não resultem em colisões com outras formas ou saídas dos limites da arena.
*/

// Tipo do parâmetro arena foi alterado de 'void *arena' para 'ARENA *arena'
void mover_forma_na_arena(void *forma, char tipo_forma, double novo_x, double novo_y, ARENA *arena);
/*
    @brief: Move uma forma geométrica para uma nova posição na arena.
    @param forma: Ponteiro para a forma geométrica a ser movida.
    @param tipo_forma: Tipo da forma geométrica ('c' para círculo, 'r' para retângulo, 'l' para linha).
    @param novo_x: Nova coordenada x para a forma.
    @param novo_y: Nova coordenada y para a forma.
    @param arena: Ponteiro para a arena onde a forma está localizada.
*/

#endif
// Removido o comentário incompleto/solto no final do arquivo.