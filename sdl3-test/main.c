#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include "display.h"
#include <stdio.h>

//gcc main.c display.c -o sdl3 $(pkg-config --cflags --libs sdl3)
//gcc main.c -o sdl3 $(pkg-config --cflags --libs sdl3)

int main(int argc, char *argv[]) {
  SDL_Window *window = NULL;
  
  display_start_SDL();
  window = display_generate_window("SDL3 Teste", 640, 480);
  if ( window == NULL ) {
    fprintf(stderr, "Falha ao iniciar a Janela.");
    return 0;
  }  

  display_log();
  
  display_free(window);
  return 0;
}