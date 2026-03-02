// Copyright 2025 Pragnasri Bandi

#include <iostream>
#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Pragna Sfml Window");
    window.setFramerateLimit(60);

    sf::Texture texture;
    if (!texture.loadFromFile("sprite.png")) {
        std::cerr << "Error loading sprite.png" << std::endl;
        return 1;
    }

    sf::Sprite airplaneSprite;
    airplaneSprite.setTexture(texture);

    sf::FloatRect spriteBounds = airplaneSprite.getLocalBounds();
    airplaneSprite.setOrigin(spriteBounds.width / 2, spriteBounds.height / 2);
    airplaneSprite.setPosition(window.getSize().x / 2.f,
                               window.getSize().y / 2.f);

    sf::CircleShape circle(30);
    circle.setFillColor(sf::Color::Green);
    circle.setPosition(10.f, 10.f);

    float speed = 200.0f;
    sf::Clock clock;

    while (window.isOpen()) {
        sf::Time deltaTime = clock.restart();

        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) ||
            sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
            airplaneSprite.move(-speed * deltaTime.asSeconds(), 0.f);
            airplaneSprite.setRotation(180.f);
        } else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) ||
                   sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
            airplaneSprite.move(speed * deltaTime.asSeconds(), 0.f);
            airplaneSprite.setRotation(0.f);
        } else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up) ||
                   sf::Keyboard::isKeyPressed(sf::Keyboard::W)) {
            airplaneSprite.move(0.f, -speed * deltaTime.asSeconds());
            airplaneSprite.setRotation(270.f);
        } else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down) ||
                   sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
            airplaneSprite.move(0.f, speed * deltaTime.asSeconds());
            airplaneSprite.setRotation(90.f);
        }

        window.clear(sf::Color::Black);
        window.draw(circle);
        window.draw(airplaneSprite);
        window.display();
    }

    return 0;
}
