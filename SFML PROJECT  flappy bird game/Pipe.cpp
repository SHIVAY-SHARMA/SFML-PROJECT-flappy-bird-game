#include "Pipe.h"
#include "GLOBAL.h"
using namespace sf;
sf::Texture Pipe::Texture_up;
sf::Texture Pipe::Texture_down;

Pipe::Pipe(float y_pos) :
	sprite_up(Texture_up),
	sprite_down(Texture_down)
	
	

{
	bool a=Texture_up.loadFromFile("FLAPPY BIRD ASSET/pipe_top.png");
	bool b=Texture_down.loadFromFile("FLAPPY BIRD ASSET/pipe_bottom.png");
	sprite_up.setTexture(Texture_up, true);
	sprite_down.setTexture(Texture_down, true);
	sprite_up.setScale({ pipe_scale,pipe_scale });
	sprite_down.setScale({ pipe_scale,pipe_scale });


	sprite_up.setPosition({ Window_width,y_pos - pipe_distance - sprite_down.getGlobalBounds().size.y });
	sprite_down.setPosition({ Window_width, y_pos });



	
}

void Pipe::update(Time&dt)
{

	sprite_up.move({ -move_speed * dt.asSeconds(), 0.f });

	sprite_down.move({ -move_speed * dt.asSeconds(), 0.f });
}

float Pipe::getRightBound()
{
	return sprite_up.getGlobalBounds().position.x+sprite_up.getGlobalBounds().size.x ;
}