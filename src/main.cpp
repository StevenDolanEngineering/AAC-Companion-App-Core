#include "AACDisplay.h"
#include "AACData.h"

int main() {
    // SFML 3.0: Requires explicit object constructor initialization for video modes
    sf::RenderWindow window(sf::VideoMode({ 1000, 700 }), "AAC Companion App - Prototype Core");
    window.setFramerateLimit(60);

    AACDisplay appDisplay;
    appDisplay.initialize();

    while (window.isOpen()) {
        // SFML 3.0: Uses type-safe structural event pooling loop polling
        while (const std::optional event = window.pollEvent()) {
            // Check for window close action
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }

            // SFML 3.0 Event Interception: Left mouse clicks
            if (const auto* mouseButtonEvent = event->getIf<sf::Event::MouseButtonPressed>()) {
                if (mouseButtonEvent->button == sf::Mouse::Button::Left) {
                    sf::Vector2i mousePos = sf::Mouse::getPosition(window);
                    appDisplay.processMouseClick(mousePos);
                }
            }

            // SFML 3.0 Event Interception: Scoped keyboard tracking variables
            if (const auto* keyEvent = event->getIf<sf::Event::KeyPressed>()) {
                if (keyEvent->code == sf::Keyboard::Key::S) {
                    AACData::currentScreen = NavState::Settings;
                }
                else if (keyEvent->code == sf::Keyboard::Key::H) {
                    AACData::currentScreen = NavState::MainScreen;
                }
                else if (keyEvent->code == sf::Keyboard::Key::D && !AACData::currentSentence.empty()) {
                    AACData::currentSentence.pop_back(); // Delete last word
                }
            }
        }

        window.clear(sf::Color(255, 255, 255));

        // Draw structural regions using the live window reference wrapper
        appDisplay.renderFrame(window);

        window.display();
    }

    return 0;
}
