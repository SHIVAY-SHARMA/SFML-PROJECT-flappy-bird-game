#pragma once
#include<SFML/Graphics.hpp>
#include"Bird.h"
using namespace sf;
class Game
{
public:
	 Game(RenderWindow& window);
	RenderWindow& win;
	void startGameLoop();
private:
	Texture bg_texture;
	Texture ground_texture;
	sf::Sprite  bg_sprite, ground_sprite1, ground_sprite2;
	Bird bird;
	


	const int move_speed = 300;
	 Clock clock;
	 bool start_button, run_game;
	void draw();
	void move_ground(Time &dt);

};

