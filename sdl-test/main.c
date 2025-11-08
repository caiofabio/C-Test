#include <SDL2/SDL.h>
#include <stdio.h>
#include "display.h"

int main(int argc, char *argv[]) {
  int running = 1;
  SDL_Window *window;
  SDL_Event event; // Variável para guardar eventos (cliques, teclas, etc.)
  
  window = startSDL();
  while (running) {
    // 4. Processar eventos
    // SDL_PollEvent checa se algum evento aconteceu
    while (SDL_PollEvent(&event)) {
      // Se o evento foi clicar no "X" da janela
      if (event.type == SDL_QUIT) {
        running = 0; // Para o loop
      }
    }
  }

  //Libera memoria e destruir janela
  endSDL(window);
  return 0;
}