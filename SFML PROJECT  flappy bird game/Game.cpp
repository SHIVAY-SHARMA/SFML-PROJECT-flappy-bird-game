#include "Game.h"
#include "GLOBAL.h"
#include "Bird.h"
using namespace sf;

Game::Game(sf::RenderWindow& window)
	: win(window), bg_texture(), bg_sprite(bg_texture), ground_texture(),
	ground_sprite1(ground_texture), ground_sprite2(ground_texture)
	, start_button(false), run_game(true)
{
	win.setFramerateLimit(60);
	bool ok = bg_texture.loadFromFile("FLAPPY BIRD ASSET/bg.png");
	bg_sprite.setTexture(bg_texture, true);
	bg_sprite.setPosition({ 0,-100 });
	


	bool ko = ground_texture.loadFromFile("FLAPPY BIRD ASSET/GROUND.png");
	ground_sprite1.setTexture(ground_texture, true);
	ground_sprite2.setTexture(ground_texture, true);

	ground_sprite1.setScale({ scale_factor, scale_factor });
	ground_sprite2.setScale({ scale_factor, scale_factor });
	
	
	ground_sprite1.setPosition({ 0,630 });
	ground_sprite2.setPosition({ ground_sprite1.getGlobalBounds().size.x,630 });
	//win.setTitle(ok ? "LOADED " + std::to_string(bg_texture.getSize().x) + "x" + std::to_string(bg_texture.getSize().y)
	//	: "LOAD FAILED");
}

void Game::startGameLoop()
{
	sf::Clock clock;
	while (win.isOpen())
	{
		sf::Time dt = clock.restart();

		while (const std::optional event = win.pollEvent())
		{
			if (event->is<Event::Closed>())
				win.close();

			if (const auto* key = event->getIf<Event::KeyPressed>())
			{
				if (key->code == Keyboard::Key::Enter && !start_button && run_game)
				{
					start_button = true;
					bird.setshoudldfly(true);
				}
				else if (key->code == Keyboard::Key::Space && start_button)
				{
					bird.flapBird(dt);
				}
			}
		
			


		} 
		move_ground(dt);
		bird.update(dt);
		win.clear();
	    draw();
		

		win.display();

	}

}

void Game::draw()
{
	win.draw(bg_sprite);
	win.draw(ground_sprite1);
	win.draw(ground_sprite2);  
	win.draw(bird.bird_sprite);
	
}
void Game::move_ground(Time & dt)

{
	
	ground_sprite1.move({ -move_speed*dt.asSeconds(),0.f});
	ground_sprite2.move({ -move_speed*dt.asSeconds(),0.f});
	if ((ground_sprite1.getGlobalBounds().position.x + ground_sprite1.getGlobalBounds().size.x) < 0) {

		ground_sprite1.setPosition({ ground_sprite2.getGlobalBounds().position.x + ground_sprite2.getGlobalBounds().size.x, 630 });
	}
		if ((ground_sprite2.getGlobalBounds().position.x + ground_sprite2.getGlobalBounds().size.x) < 0) {

			ground_sprite2.setPosition({ ground_sprite1.getGlobalBounds().position.x + ground_sprite1.getGlobalBounds().size.x, 630 });
		}


}