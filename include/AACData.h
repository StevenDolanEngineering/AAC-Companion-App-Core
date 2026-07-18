#pragma once
#include <string>
#include <vector>
#include <SFML/Graphics.hpp>

enum class NavState {
	MainScreen,
	CategoriesPage,
	Settings
};

// Current categorial sections on the front screen
enum class TileType {
	CoreVocab,
	QuickCategory,
	Article,
	Pronoun,
	Verb,
	Conjunction
};

struct AACTile {
	std::string text;
	TileType type;
	sf::Color color;
	sf::FloatRect hitBox;
};

namespace AACData {
	inline NavState currentScreen = NavState::MainScreen;
	inline std::vector<std::string> currentSentence = {};

	inline std::vector<AACTile> dynamicGrid = {
		// Pronouns
		{"I", TileType::Pronoun, sf::Color(240, 240, 240)}, {"You", TileType::Pronoun, sf::Color(240, 240, 240)}, {"Me", TileType::Pronoun, sf::Color(240, 240, 240)}, {"He", TileType::Pronoun, sf::Color(240, 240, 240)}, {"Her", TileType::Pronoun, sf::Color(240, 240, 240)}, {"Them", TileType::Pronoun, sf::Color(240, 240, 240)},
		// Core Vocabulary
		{"Want", TileType::CoreVocab, sf::Color(204, 229, 255)}, {"More", TileType::CoreVocab, sf::Color(204, 229, 255)}, {"Stop", TileType::CoreVocab, sf::Color(204, 229, 255)},
		// Articles
		{"A", TileType::Article, sf::Color(240, 240, 240)}, {"An", TileType::Article, sf::Color(240, 240, 240)}, { "The", TileType::Article, sf::Color(240, 240, 240)},
		// Conjunction
		{"And", TileType::Conjunction, sf::Color(240, 240, 240)}, {"But", TileType::Conjunction, sf::Color(240, 240, 240)}, {"Or", TileType::Conjunction, sf::Color(240, 240, 240)}, {"Because", TileType::Conjunction, sf::Color(240, 240, 240)},
		// Verb
		{"Is", TileType::Verb, sf::Color(204, 255, 204)}, {"Am", TileType::Verb, sf::Color(204, 255, 204)}, {"Eat", TileType::Verb, sf::Color(204, 255, 204)}, {"Drink", TileType::Verb, sf::Color(204, 255, 204)}, {"Go", TileType::Verb, sf::Color(204, 255, 204)},
		// Quick Categories
		{"Places", TileType::QuickCategory, sf::Color(255, 255, 204)}, {"Food", TileType::QuickCategory, sf::Color(255, 255, 204)}, {"Silly", TileType::QuickCategory, sf::Color(255, 255, 204)}
	};
}