#pragma once
#include<SFML/Graphics.hpp>
using namespace sf;
class Bird
{
private:
	Texture textures[2];
	const int gravity ;
	const int flap_speed ;
	float velocity_y;
	int anim_tracker, texture_switch;
	bool should_fly;


public:
	Sprite bird_sprite;
	Bird();
	void setshoudldfly(bool);
	void flapBird(Time& dt);;
	void resetBirdPosition();
	void update(Time&dt);
	float getrightbound();
};

