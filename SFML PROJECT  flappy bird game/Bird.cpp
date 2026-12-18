#include "Bird.h"
#include "GLOBAL.h"

using namespace sf;

Bird::Bird() :

	gravity(12),
	flap_speed(260),
	anim_tracker(0),
	texture_switch(1),
	should_fly(false),
	bird_sprite(textures[0])
	



{
	bool co=textures[0].loadFromFile("FLAPPY BIRD ASSET/bird_fall.png");
    bool to=textures[1].loadFromFile("FLAPPY BIRD ASSET/bird_flap.png");
	bird_sprite.setTexture(textures[0],true);
	bird_sprite.setTexture(textures[1], true);
	bird_sprite.setScale({ bird_scale,bird_scale });
	
	//bird_sprite.setTexture(textures[1], true);
	resetBirdPosition();

}


float Bird::getrightbound()
{
	return bird_sprite.getGlobalBounds().position.x + bird_sprite.getGlobalBounds().size.x; ;
}
void Bird::setshoudldfly(bool should_fly)
{
	this->should_fly = should_fly;
}
void Bird::flapBird(Time&dt)
{
	velocity_y= -flap_speed * dt.asSeconds() ;
}
void Bird::resetBirdPosition()
{
	bird_sprite.setPosition({ 100,50 });
	velocity_y = 0;
}
void Bird::update(Time& dt)
{
	if (bird_sprite.getGlobalBounds().position.y<600 && should_fly) {
		if (anim_tracker == 5) {
			bird_sprite.setTexture(textures[texture_switch]);
			if (texture_switch==0) {
				texture_switch = 1;
				anim_tracker = 0;
			}
			else if (texture_switch == 1) {
				texture_switch = 0;
				anim_tracker = 0;
			}
		}
		anim_tracker++;
		velocity_y += gravity * dt.asSeconds();
		bird_sprite.move({ 0,velocity_y });
		if (bird_sprite.getGlobalBounds().position.y <=-10) {
			bird_sprite.setPosition({100,50});
		}
	}
}