#include "display.h"

bool display_start_SDL() {
  // 1. Inicializa o SDL (apenas subsistema de vídeo)
  int result = SDL_Init(SDL_INIT_VIDEO);
  if (result < 1) {
    SDL_Log("Erro ao inicializar SDL: %s:%d", SDL_GetError(), result);
    return 0;
  }
  return result;
}

SDL_Window *display_generate_window(const char *titulo, const int largura, const int altura) {
  SDL_Window *window = SDL_CreateWindow(
    titulo,   // Titulo
    largura,  // Largura
    altura,   // Altura
    SDL_WINDOW_OPENGL // Flags
  );

  if (window == NULL) {
    SDL_Log("Erro ao criar janela: %s", SDL_GetError());
    SDL_Quit();
    return NULL;
  }

  return window;
}

void display_free(SDL_Window *window) {
  // 4. Limpa tudo e sai
  SDL_DestroyWindow(window);
  SDL_Quit();
}

void display_log() {
  SDL_Log("Janela criada com sucesso! Esperando 3 segundos...");
  // 3. Mantém a janela aberta por 3000ms (3 segundos)
  SDL_Delay(3000);
}