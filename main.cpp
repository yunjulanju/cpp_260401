#include <iostream>
#include "SDL.h"
#include "SDL_main.h"

#pragma comment(lib, "SDL2")
#pragma comment(lib, "SDL2main")

using namespace std;

int SDL_main(int argc, char* argv[])
{

	SDL_Init(SDL_INIT_EVERYTHING);
	SDL_Window* MyWindow = SDL_CreateWindow("260401", 100, 100, 640, 480, SDL_WINDOW_SHOWN);
	SDL_Renderer* MyRender = SDL_CreateRenderer(MyWindow, -1, 0);

	int X = 0;
	int Y = 0;
	int TileSize = 20;

	while (true)
	{
		SDL_Event MyEvent;
		SDL_PollEvent(&MyEvent);

		if (MyEvent.type == SDL_QUIT)
		{
			break;
		}

		if (MyEvent.type == SDL_KEYDOWN)
		{
			SDL_Keycode KeyCode = MyEvent.key.keysym.sym;

			if (KeyCode == SDLK_w)
			{
				Y--;
			}
			if (KeyCode == SDLK_s)
			{
				Y++;
			}
			if (KeyCode == SDLK_a)
			{
				X--;
			}
			if (KeyCode == SDLK_d)
			{
				X++;
			}
		}

		SDL_SetRenderDrawColor(MyRender, 255, 255, 255, 255);
		SDL_RenderClear(MyRender);

		SDL_SetRenderDrawColor(MyRender, 255, 255, 0, 255);
		SDL_Rect MyRect = { X * TileSize, Y * TileSize, TileSize, TileSize };
		SDL_RenderFillRect(MyRender, &MyRect);
		SDL_RenderPresent(MyRender);
	}

	SDL_DestroyRenderer(MyRender);
	SDL_DestroyWindow(MyWindow);
	SDL_Quit();

	return 0;
}