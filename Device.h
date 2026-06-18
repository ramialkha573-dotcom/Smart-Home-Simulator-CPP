#ifndef DEVICE_H
#define DEVICE_H

#include <string>

using namespace std;

class Device
{
private:
    string name;
    bool status;
    float powerConsumption;

public:
    // Constructors
    Device();
    Device(string n, float p);

    void setName(string n);
    string getName();

    void setPowerConsumption(float p);
    float getPowerConsumption();

    void turnOn();
    void turnOff();

    bool getStatus();
    
    virtual void display();
};

#endif