#include "Player.h"
#include "Sprite.h"

Player::Player(){ draw(); }
Player::Player(int spriteWidth, int spriteHeight, float objectMoveSpeed, std::string shapeName, sf::Vector2f position, sf::Keyboard::Key keyUp, sf::Keyboard::Key keyDown)
        :
        Sprite(spriteWidth, spriteHeight, objectMoveSpeed, shapeName, r, g, b, position),
        keyDown(keyDown),
        keyUp(keyUp)
    {
        draw();
    }
void Player::update() {
        float topBoundary = 0;
        float bottomBoundary = 720;
        float moveSpeed = 10;

        // Current Y position of the rectangle
        float currentY = Sprite::react.getPosition().y;

        if (sf::Keyboard::isKeyPressed(keyUp)) {
            // Allow movement only if above the top boundary
            if (currentY > topBoundary) {
                Sprite::react.move(sf::Vector2f(0, -moveSpeed));
            }
        }
        else if (sf::Keyboard::isKeyPressed(keyDown)) {
            // Allow movement only if below the bottom boundary
            if (currentY + Sprite::react.getSize().y < bottomBoundary) {
                Sprite::react.move(sf::Vector2f(0, moveSpeed));
            }
        }
 }
