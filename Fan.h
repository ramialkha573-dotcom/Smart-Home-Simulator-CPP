#ifndef FAN_H
#define FAN_H

#include "Device.h"

class Fan : public Device
{
private:
    int speed;

public:
    Fan();
    Fan(string n, float p, int s);

    int getSpeed();
    void display();
};

#endif