#include <iostream>
#include <map>
#include <string>
#include <vector>

#include <SFML/Graphics.hpp>

#include "core/GameState.h"
#include "core/Map.h"
#include "core/MapParsing.h"
#include "render/SfmlRenderer.h"

int main()
{
    const std::vector<std::string> layout =
        {
        "#########",
        "#.......#",
        "#..#.#..#",
        "#.......#",
        "#..#.#..#",
        "#.......#",
        "#########"
        };

    try
    {
        Map newMap = mapFromStrings(layout);

        auto state = GameState(std::move(newMap), {5, 5});

        auto renderer = SfmlRenderer(state.getMap().getWidth(), state.getMap().getHeight());

        while (renderer.isOpen())
        {
            while (const std::optional event = renderer.pollEvent())
            {
                if (event->is<sf::Event::Closed>())
                {
                    renderer.close();
                }
            }
            renderer.draw(state);
        }
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}
