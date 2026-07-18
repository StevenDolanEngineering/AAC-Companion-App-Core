#include "AACDisplay.h"
#include "AACData.h"
#include <iostream>

AACDisplay::AACDisplay() {
    // SFML 3.0: Font asset paths are now explicitly opened via openFromFile()
    if (!m_font.openFromFile("C:/Windows/Fonts/arial.ttf")) {
        std::cout << "[Warning] Could not load system font asset.\n";
    }
}

void AACDisplay::initialize() {
    std::cout << "[AAC GUI Framework] Render engine initialized safely.\n";
}

void AACDisplay::renderSentenceBar(sf::RenderWindow& window) {
    sf::RectangleShape barBg(sf::Vector2f(980.f, 80.f));
    barBg.setPosition(sf::Vector2f(10.f, 10.f));
    barBg.setFillColor(sf::Color::White);
    barBg.setOutlineThickness(2.f);
    barBg.setOutlineColor(sf::Color::Black);
    window.draw(barBg);

    std::string textString = "Sentence: ";
    for (const auto& word : AACData::currentSentence) {
        textString += word + " ";
    }

    // FIXED: Font reference comes FIRST, then String, then Size integer
    sf::Text sentenceText(m_font, textString, 24);
    sentenceText.setPosition(sf::Vector2f(25.f, 35.f));
    sentenceText.setFillColor(sf::Color::Black);
    window.draw(sentenceText);
}

void AACDisplay::renderCategorizedGrid(sf::RenderWindow& window) {
    float startX = 10.f;
    float startY = 110.f;
    float tileWidth = 130.f;
    float tileHeight = 90.f;
    float padding = 10.f;

    for (size_t i = 0; i < AACData::dynamicGrid.size(); ++i) {
        float xPos = startX + static_cast<float>(i % 7) * (tileWidth + padding);
        float yPos = startY + static_cast<float>(i / 7) * (tileHeight + padding);

        // SFML 3.0: Rect shapes are initialized explicitly via type structures
        AACData::dynamicGrid[i].hitBox = sf::FloatRect(sf::Vector2f(xPos, yPos), sf::Vector2f(tileWidth, tileHeight));

        sf::RectangleShape tileShape(sf::Vector2f(tileWidth, tileHeight));
        tileShape.setPosition(sf::Vector2f(xPos, yPos));
        tileShape.setFillColor(AACData::dynamicGrid[i].color);
        tileShape.setOutlineThickness(1.f);
        tileShape.setOutlineColor(sf::Color(150, 150, 150));
        window.draw(tileShape);

        // FIXED: Font object comes FIRST, then String, then Size integer
        sf::Text label(m_font, AACData::dynamicGrid[i].text, 18);
        label.setPosition(sf::Vector2f(xPos + 15.f, yPos + 30.f));
        label.setFillColor(sf::Color::Black);
        window.draw(label);
    }
}

void AACDisplay::renderSettingsMenu(sf::RenderWindow& window) {
    sf::RectangleShape bg(sf::Vector2f(980.f, 500.f));
    bg.setPosition(sf::Vector2f(10.f, 110.f));
    bg.setFillColor(sf::Color(240, 240, 240));
    window.draw(bg);

    // FIXED: Font object comes FIRST, then String, then Size integer
    sf::Text text(m_font, "SETTINGS: (a) Add Word Tile", 24);
    text.setPosition(sf::Vector2f(40.f, 140.f));
    text.setFillColor(sf::Color::Black);
    window.draw(text);
}

void AACDisplay::renderNavBar(sf::RenderWindow& window) {
    sf::RectangleShape navBg(sf::Vector2f(980.f, 60.f));
    navBg.setPosition(sf::Vector2f(10.f, 630.f));
    navBg.setFillColor(sf::Color(220, 220, 220));
    window.draw(navBg);

    // FIXED: Font object comes FIRST, then String, then Size integer (Line 85)
    sf::Text navText(m_font, "(H) Home  |  (S) Settings Mode", 20);
    navText.setPosition(sf::Vector2f(30.f, 645.f));
    navText.setFillColor(sf::Color::Black);
    window.draw(navText);
}

void AACDisplay::renderFrame(sf::RenderWindow& window) {
    renderSentenceBar(window);
    if (AACData::currentScreen == NavState::MainScreen) {
        renderCategorizedGrid(window);
    }
    else if (AACData::currentScreen == NavState::Settings) {
        renderSettingsMenu(window);
    }
    renderNavBar(window);
}

void AACDisplay::processMouseClick(sf::Vector2i mousePos) {
    sf::Vector2f clickCoords(static_cast<float>(mousePos.x), static_cast<float>(mousePos.y));

    for (const auto& tile : AACData::dynamicGrid) {
        if (tile.hitBox.contains(clickCoords)) {
            AACData::currentSentence.push_back(tile.text);
            std::cout << "[AAC Action] Added word: " << tile.text << "\n";
            return;
        }
    }
}
