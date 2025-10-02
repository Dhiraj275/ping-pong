#ifndef PLAYER_H
#define PLAYER_H

#include "Sprite.h"

class Player :public Sprite {
    int r = 255;
    int g = 255;
    int b = 255;
    sf::Keyboard::Key keyUp;
    sf::Keyboard::Key keyDown;
    float objectMoveSpeed;
public:
    Player();
    Player(int spriteWidth, int spriteHeight, float objectMoveSpeed, std::string shapeName, sf::Vector2f position, sf::Keyboard::Key keyUp, sf::Keyboard::Key keyDown);
    void update();
};
#endif

