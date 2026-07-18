#pragma once
#include <SFML/Graphics.hpp>

class AACDisplay {
private:
    sf::Font m_font;
public:
    AACDisplay();
    void initialize();

    void renderSentenceBar(sf::RenderWindow& window);
    void renderCategorizedGrid(sf::RenderWindow& window);
    void renderSettingsMenu(sf::RenderWindow& window);
    void renderNavBar(sf::RenderWindow& window);
    void renderFrame(sf:: RenderWindow& window);

    void processMouseClick(sf::Vector2i mousePos);
};