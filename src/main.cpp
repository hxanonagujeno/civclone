#pragma GCC optimize("O3")
#include <bits/stdc++.h>
#include <SFML/Graphics.hpp>
#include <Screen.cpp>

sf::RenderWindow window(sf::VideoMode(1080, 600), "DSAvisual", sf::Style::Titlebar | sf::Style::Close);
sf::Event event;
sf::Font font;

void init() {
    srand(time(0));
    font.loadFromFile("assets/segoeui.ttf");
    font.setSmooth(0);
}

void check() {
}

void tick() {
}

void display() {
    window.clear();
    window.display();
}

bool polled;
int main() {
    init();
    while (window.isOpen()) {
        polled = 0;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
                return 0;
            }
            check();
            tick();
            display();
            polled = 1;
        }
        if (!polled) {
            tick();
            display();
        }
    }
    return 0;
}