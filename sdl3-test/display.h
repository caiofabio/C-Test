#ifndef DISPLAY_H
#define DISPLAY_H

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

SDL_Window *display_generate_window(const char *titulo, const int largura, const int altura);
bool display_start_SDL();
void display_free(SDL_Window *window);
void display_log();

#endif