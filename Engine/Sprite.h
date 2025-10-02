#ifndef SPRITE_H
#define SPRITE_H

#include <SFML/Graphics.hpp>
#include <vector>
#include <string>

const int wWidth = 1280;
const int wHeight = 720;

class Sprite {
    int spriteWidth = 200;
    int spriteHeight = 100;
    float objectMoveSpeed = 10;
    float speedX = 1;
    float speedY = 1;
    int r = 255;
    int g = 255;
    int b = 255;
    std::string shapeName = "Circle";
    sf::Vector2f position;

public:
    sf::RectangleShape react;
    Sprite();
    Sprite(int spriteWidth, int spriteHeight, float objectMoveSpeed, std::string shapeName, int r, int g, int b, sf::Vector2f position);
    void draw();
    void update();
    sf::RectangleShape getShape();
};

#endif
