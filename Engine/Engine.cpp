#include "Sprite.h"
#include "Player.h"
#include <iostream>
#include <SFML/Graphics.hpp>
#include <vector>

class Ball {
    int r = 255;
    int g = 255;
    int b = 255;
    int spriteWidth = 20;
    float objectMoveSpeed = 8;
    float speedX = 1;
    float speedY = 1;
    sf::Vector2f position = sf::Vector2f(640, 0);
    bool gameStopped = false;
    public:

        sf::CircleShape shape;
        Ball(){
            draw();
        }
        void draw() {
            shape.setRadius(10);
            shape.setFillColor(sf::Color(r, g, b));
            shape.setPosition(position);
        }
        void update(Player player1, Player player2) {
            sf::Vector2f rectPosition = shape.getPosition();

            if (!gameStopped) {
                // Boundary checks
                if (rectPosition.y > wHeight - 20) { // Bottom
                    speedY = -1; // Reverse vertical direction
                    shape.setPosition(rectPosition.x, wHeight - 21); // Push inside bounds
                }
                if (rectPosition.y < 0) { // Top
                    speedY = 1; // Reverse vertical direction
                    shape.setPosition(rectPosition.x, 1); // Push inside bounds
                }
                if (rectPosition.x > wWidth - 20) { // Right wall
                    speedX = 0; // Stop the ball
                    speedY = 0; // Stop the ball
                    gameStopped = true; // Stop the game
                }
                if (rectPosition.x < 0) { // Left wall
                    speedX = 0; // Stop the ball
                    speedY = 0; // Stop the ball
                    gameStopped = true; // Stop the game
                }

                // Player collision checks
                if (shape.getGlobalBounds().intersects(player1.react.getGlobalBounds())) {
                    speedX = 1; // Reverse horizontal direction
                }
                if (shape.getGlobalBounds().intersects(player2.react.getGlobalBounds())) {
                    speedX = -1; // Reverse horizontal direction
                }

                // Update ball position
                shape.setPosition(
                    rectPosition.x + objectMoveSpeed * speedX,
                    rectPosition.y + objectMoveSpeed * speedY
                );
            }
            else {
                // Game is stopped, wait for reset
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Space)) {
                    resetGame(); // Call reset function
                }
            }
        }

        void resetGame() {
            // Reset the ball's position to the center of the screen
            shape.setPosition(wWidth / 2, wHeight / 2);

            // Reset speed and movement direction
            speedX = 1;
            speedY = 1;

            // Resume the game
            gameStopped = false;
        }
        sf::CircleShape getShape() {
            return shape;
        }
};
int main()
{

    const int rWidth = 200;
    const int rHeight = 100;

    sf::RenderWindow window(sf::VideoMode(wWidth, wHeight), "SFML", sf::Style::Close | sf::Style::Fullscreen);
    window.setFramerateLimit(60);

    sf::RectangleShape rect(sf::Vector2f(rWidth, rHeight));
    rect.setFillColor(sf::Color(0, 200, 0));
    std::vector<Sprite> sprites;

    float objectMoveSpeed = 10;


    Player player1(20, 100, 1, "React", sf::Vector2f(0, (wHeight / 2) - 100), sf::Keyboard::W, sf::Keyboard::S);
    Player player2(20, 100, 1, "React", sf::Vector2f(wWidth - 20, (wHeight / 2) - 100), sf::Keyboard::Up, sf::Keyboard::Down);
    Ball ball;

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
            {
                window.close();
            }
        }

        window.clear();
        player1.update();
        window.draw(player1.getShape());
        player2.update();
        window.draw(player2.getShape());
        ball.update(player1, player2);
        window.draw(ball.getShape());
        window.display();
    }

    return 0;
}
