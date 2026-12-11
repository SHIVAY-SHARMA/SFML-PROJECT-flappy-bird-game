#include <SFML/Graphics.hpp>
#include"GLOBAL.h"
#include"Game.h"


int main()
{
	sf::RenderWindow  win(sf::VideoMode({ Window_width, Window_height }), "FLAPPY BIRD");
	win.setFramerateLimit(60);
	 Game game(win);
	 game.startGameLoop();


		return 0;
}
