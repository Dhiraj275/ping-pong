#include "Sprite.h"
#include "Player.h"

Sprite::Sprite() {
    draw();
}
Sprite::Sprite(int spriteWidth, int spriteHeight, float objectMoveSpeed, std::string shapeName, int r, int g, int b, sf::Vector2f position)
    : spriteWidth(spriteWidth),
    spriteHeight(spriteHeight),
    objectMoveSpeed(objectMoveSpeed),
    shapeName(shapeName),
    r(r),
    g(g),
    b(b),
    position(position) {
    draw();
}
void Sprite::draw() {
    react.setSize(sf::Vector2f(spriteWidth, spriteHeight));
    react.setFillColor(sf::Color(r, g, b));
    react.setPosition(position);
}

// Update the sprite
void Sprite::update() {}
sf::RectangleShape Sprite::getShape() {
    return react;
}