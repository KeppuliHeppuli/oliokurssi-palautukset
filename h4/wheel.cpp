#include "wheel.h"

Wheel::Wheel() {
    size = 0;
    type = "";
}

Wheel::Wheel(int s, string t)
{
    size = s;
    type = t;
}

int Wheel::getSize()
{
    return size;
}

void Wheel::setSize(int value)
{
    size = value;
}

string Wheel::getType()
{
    return type;
}

void Wheel::setType(string value)
{
    type = value;
}
