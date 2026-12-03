#ifndef RENDERER_H
#define RENDERER_H
#include "core/GameState.h"

class Renderer
{
    public:
    virtual ~Renderer() = default;

    virtual void draw(const GameState& state) = 0;
};

#endif //RENDERER_H
