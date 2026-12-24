#pragma once
#include<SFML/Graphics.hpp>
#include"Bird.h"
#include"Pipe.h"
#include<random>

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
	


	const float move_speed = 300.0f;
	 Clock clock;
	 bool start_button, run_game;
	void draw();
	void move_ground(Time &dt);
	void do_processing(Time& dt);
	int pipe_counter, pipe_spawn_time;
	std::vector<Pipe> pipes;
	std::random_device rd;
	std::uniform_int_distribution<int> dist{ 250,550 };


};

