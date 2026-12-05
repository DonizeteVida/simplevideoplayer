#define SDL_MAIN_USE_CALLBACKS 1
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <iostream>

static SDL_Window *window;

SDL_AppResult SDL_AppInit(void **appstate, int argc, char *argv[])
{
    window = SDL_CreateWindow("Simple Video Player", 320, 240, 0);
    return SDL_AppResult::SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppEvent(void *, SDL_Event *event)
{
    if (event->type == SDL_EVENT_QUIT)
    {
        return SDL_AppResult::SDL_APP_SUCCESS;
    }
    return SDL_AppResult::SDL_APP_CONTINUE;
}

SDL_AppResult SDL_AppIterate(void *)
{
    return SDL_AppResult::SDL_APP_CONTINUE;
}

void SDL_AppQuit(void *, SDL_AppResult result)
{
    std::cout << "Exiting" << std::endl;
}