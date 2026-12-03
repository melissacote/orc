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
    m_window.clear(sf::Color::Black);

    // Get current map and store height and width
    const Map& map = state.getMap();
    const int height = map.getHeight();
    const int width = map.getWidth();

    // Loop through tiles and draw
    constexpr auto rectangleSize = static_cast<float>(tileSize);
    for (int y = 0; y < height; ++y)
    {
        for (int x = 0; x < width; ++x)
        {
            sf::RectangleShape rectangle({rectangleSize, rectangleSize});
            rectangle.setPosition({
                static_cast<float>(x) * rectangleSize,
                static_cast<float>(y) * rectangleSize});
            switch (map.at(x, y))
            {
                case Tile::Wall:
                    rectangle.setFillColor(sf::Color(110, 110, 115));
                    break;
                case Tile::Floor:
                    rectangle.setFillColor(sf::Color(45, 42, 40));
                    break;
            }
            m_window.draw(rectangle);
        }
    }

    // Draw player
    sf::RectangleShape playerRectangle({rectangleSize, rectangleSize});
    const auto& [playerX, playerY] = state.getPlayerPosition();
    playerRectangle.setPosition({
        static_cast<float>(playerX) * rectangleSize,
        static_cast<float>(playerY) * rectangleSize});
    playerRectangle.setFillColor(sf::Color(235, 235, 235));
    m_window.draw(playerRectangle);

    m_window.display();
}

bool SfmlRenderer::isOpen() const
{
    return m_window.isOpen();
}

std::optional<sf::Event> SfmlRenderer::pollEvent()
{
    return m_window.pollEvent();
}

void SfmlRenderer::close()
{
    m_window.close();
}




