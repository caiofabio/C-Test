#include "display.h"
#include <stdio.h>

SDL_Window* startSDL() {
  // 1. Inicializar o SDL (apenas o subsistema de vídeo)
  if (SDL_Init(SDL_INIT_VIDEO) < 0) {
    printf("Erro ao inicializar SDL: %s\n", SDL_GetError());
    return NULL;
  }

  // 2. Criar a janela
  SDL_Window *window = SDL_CreateWindow(
      "Minha Janela SDL2",    // Título da janela
      SDL_WINDOWPOS_CENTERED, // Posição X (centralizado)
      SDL_WINDOWPOS_CENTERED, // Posição Y (centralizado)
      1200,                    // Largura
      800,                    // Altura
      SDL_WINDOW_SHOWN        // Flags (apenas "mostrar a janela")
  );

  if (window == NULL) {
    printf("Erro ao criar janela: %s\n", SDL_GetError());
    SDL_Quit();
    return NULL;
  }

  return window;
}

void endSDL(SDL_Window *window) {
  SDL_DestroyWindow(window);
  SDL_Quit();
}