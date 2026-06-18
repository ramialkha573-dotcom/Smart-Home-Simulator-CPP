#include "Device.h"
#include <iostream>

Device::Device()
{
    name = "Unknown";
    status = false;
    powerConsumption = 0;
}

Device::Device(string n, float p)
{
    name = n;
    powerConsumption = p;
    status = false;
}
void Device::setName(string n)
{
    name = n;
}

string Device::getName()
{
    return name;
}

void Device::setPowerConsumption(float p)
{
    powerConsumption = p;
}

float Device::getPowerConsumption()
{
    return powerConsumption;
}

void Device::turnOn()
{
    status = true;
}

void Device::turnOff()
{
    status = false;
}

bool Device::getStatus()
{
    return status;
}

void Device::display()
{
    cout << "Name: "
         << name
         << endl;

    cout << "Power: "
         << powerConsumption
         << " W"
         << endl;

    cout << "Status: ";

    if (status)
        cout << "ON";
    else
        cout << "OFF";

    cout << endl;
}