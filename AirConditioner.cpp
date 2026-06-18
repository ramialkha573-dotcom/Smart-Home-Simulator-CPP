#include <iostream>
#include "AirConditioner.h"

using namespace std;

AirConditioner::AirConditioner()
{
    temperature = 24;
}

AirConditioner::AirConditioner(string n, float p, int t)
    : Device(n, p)
{
    temperature = t;
}

int AirConditioner::getTemperature()
{
    return temperature;
}

void AirConditioner::display()
{
    Device::display();

    cout << "Temperature: "
         << temperature
         << " C"
         << endl;
}