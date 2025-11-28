#include <stdio.h>
#include <stdlib.h>
#include "arena.h"

typedef struct {
    int id;
    void *forma;
    char tipo;
} ElementoArena;

struct arena {
    ElementoArena elementos[1000];
    int qtd;
};

Arena* criar_arena(void){
    Arena *a = (Arena*)malloc(sizeof(Arena));
    if(a){
        a->qtd = 0;
    }
    return a;
}

void adicionar_forma_arena(Arena *arena, int id, void *forma, char tipo){
    if(!arena || arena->qtd >= 1000) return;
    
    arena->elementos[arena->qtd].id = id;
    arena->elementos[arena->qtd].forma = forma;
    arena->elementos[arena->qtd].tipo = tipo;
    arena->qtd++;
}

bool remover_forma_arena(Arena *arena, int id){
    if(!arena) return false;
    
    for(int i = 0; i < arena->qtd; i++){
        if(arena->elementos[i].id == id){
            arena->elementos[i] = arena->elementos[arena->qtd - 1];
            arena->qtd--;
            return true;
        }
    }
    return false;
}

void liberar_arena(Arena *arena){
    if(arena){
        free(arena);
    }
}