#include "SfmlRenderer.h"

SfmlRenderer::SfmlRenderer(const int widthInTiles, const int heightInTiles)
    : m_window(
        sf::VideoMode({
            static_cast<unsigned int>(widthInTiles * tileSize),
            static_cast<unsigned int>(heightInTiles * tileSize)}),
        "Orc")
{
    m_window.setFramerateLimit(60);
}

void SfmlRenderer::draw(const GameState &state)
{

}

