#include "Game.h"

Game::Game()
	: window(sf::VideoMode(640, 480), "Aircraft"), player()
{
	player.setRadius(40.f);
	player.setPosition(100.f, 100.f);
	player.setFillColor(sf::Color::Cyan);
}

void Game::run()
{
	while (window.isOpen())
	{
		processEvents();
		update();
		render();
	}
}

void Game::processEvents()
{
	sf::Event event;
	while (window.pollEvent(event))
	{
		if (event.type == sf::Event::Closed)
			window.close();
	}
}

void Game::update()
{

}

void Game::render()
{
	window.clear();
	window.draw(player);
	window.display();
}