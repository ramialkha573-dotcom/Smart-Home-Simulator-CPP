#include "SmartHome.h"
#include <iostream>

void SmartHome::showDevices()
{
    for (int i = 0; i < count; i++)
    {
        cout << "Device "
             << i + 1
             << endl;

        devices[i]->display();

        cout << endl;
    }
}

SmartHome::SmartHome()
{
    count = 0;
}

void SmartHome::addDevice(Device* d)
{
    devices[count] = d;
    count++;
}

int SmartHome::getCount()
{
    return count;
}

Device* SmartHome::getDevice(int index)
{
    if (index >= 0 && index < count)
        return devices[index];

    return nullptr;
}

void SmartHome::operator+(Device* d)
{
    addDevice(d);
}

float SmartHome::calculateTotalPower()
{
    float total = 0;

    for (int i = 0; i < count; i++)
    {
        if (devices[i]->getStatus())
        {
            total += devices[i]->getPowerConsumption();
        }
    }

    return total;
}

void SmartHome::removeDevice(int index)
{
    if (index < 0 || index >= count)
    {
        cout << "Invalid device.\n";
        return;
    }

    delete devices[index];

    for (int i = index; i < count - 1; i++)
    {
        devices[i] = devices[i + 1];
    }

    count--;

    cout << "Device removed successfully.\n";
}

SmartHome::~SmartHome()
{
    for (int i = 0; i < count; i++)
    {
        delete devices[i];
    }
}