#include "Light.h"
#include <iostream>

Light::Light()
{
    brightness = 100;
}

Light::Light(string n, float p, int b)
    : Device(n, p)
{
    brightness = b;
}

int Light::getBrightness()
{
    return brightness;
}

void Light::display()
{
    Device::display();

    cout << "Brightness: "
         << brightness
         << endl;
}