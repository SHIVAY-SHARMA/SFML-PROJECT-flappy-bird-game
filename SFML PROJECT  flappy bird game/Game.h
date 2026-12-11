#pragma once
#include<SFML/Graphics.hpp>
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
	Sprite  bg_sprite,ground_sprite1,ground_sprite2;
	const int move_speed = 260;
	 Clock clock;

	void draw();
	void move_ground(Time &dt);

};

