#include "engine.h"

Engine::Engine() {
    horsepower = 0;
    displacement = 0.0;
}

Engine::Engine(int hp, double disp)
{
    horsepower = hp;
    displacement = disp;
}

int Engine::getHorsepower()
{
    return horsepower;
}

void Engine::setHorsepower(int value)
{
    horsepower = value;
}

double Engine::getDisplacement()
{
    return displacement;
}

void Engine::setDisplacement(double value)
{
    displacement = value;
}
