#include "Fan.h"
#include <iostream>

Fan::Fan()
{
    speed = 1;
}

void Fan::display()
{
    Device::display();

    cout << "Speed: "
         << speed
         << endl;
}

Fan::Fan(string n, float p, int s)
    : Device(n, p)
{
    speed = s;
}

int Fan::getSpeed()
{
    return speed;
}