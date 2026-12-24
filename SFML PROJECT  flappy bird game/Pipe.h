#pragma once
#include<SFML/Graphics.hpp>
#include"GLOBAL.h"
using namespace sf;
class Pipe
{
public:

	Pipe(float);
	Sprite sprite_up, sprite_down;
	
	void update(Time & dt);
	float getRightBound();

private:
	static Texture Texture_up, Texture_down;

  
	 
};

