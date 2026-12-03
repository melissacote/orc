#ifndef SFMLRENDERER_H
#define SFMLRENDERER_H
#include "Renderer.h"
#include <SFML/Graphics.hpp>


class SfmlRenderer : public Renderer {
    sf::RenderWindow m_window;
    static constexpr int tileSize = 32;

    public:
    SfmlRenderer(int widthInTiles, int heightInTiles);
    void draw(const GameState& state) override;
    bool isOpen() const;
    std::optional<sf::Event> pollEvent();
    void close();
};



#endif //SFMLRENDERER_H
