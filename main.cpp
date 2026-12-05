#define SDL_MAIN_USE_CALLBACKS 1
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <iostream>

static SDL_Window *window;

SDL_AppResult SDL_AppInit(void **, int argc, char *argv[])
{
    if (!SDL_Init(SDL_INIT_VIDEO))
    {
        SDL_LogError(SDL_LogPriority::SDL_LOG_PRIORITY_ERROR, "Failed to init video");
        return SDL_AppResult::SDL_APP_FAILURE;
    }

    window = SDL_CreateWindow("Simple Video Player", 320, 240, SDL_WINDOW_TRANSPARENT);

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
    SDL_Rect rect;
    rect.x = 320 / 4;
    rect.y = 240 / 4;

    rect.w = 160;
    rect.h = 120;

    SDL_Surface *surface = SDL_GetWindowSurface(window);
    SDL_FillSurfaceRect(surface, nullptr, SDL_MapSurfaceRGB(surface, 0, 0, 0));
    SDL_FillSurfaceRect(surface, &rect, SDL_MapSurfaceRGBA(surface, 0xFF, 0x00, 0x00, SDL_ALPHA_OPAQUE / 2));
    SDL_UpdateWindowSurface(window);

    return SDL_AppResult::SDL_APP_CONTINUE;
}

void SDL_AppQuit(void *, SDL_AppResult result)
{
    std::cout << "Exiting" << std::endl;
    SDL_DestroyWindow(window);
}