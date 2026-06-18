#ifndef LIGHT_H
#define LIGHT_H

#include "Device.h"

class Light : public Device
{
private:
    int brightness;

public:
    Light();
    Light(string n, float p, int b);

    int getBrightness();

    void display();
};

#endif