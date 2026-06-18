#ifndef AIRCONDITIONER_H
#define AIRCONDITIONER_H

#include "Device.h"

class AirConditioner : public Device
{
private:
    int temperature;

public:
    AirConditioner();
    AirConditioner(string n, float p, int t);

    int getTemperature();

    void display();
};

#endif