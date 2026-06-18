#ifndef SMARTHOME_H
#define SMARTHOME_H

#include "Device.h"

class SmartHome
{
private:
    Device* devices[100];
    int count;

public:
    SmartHome();

    void addDevice(Device* d);

    int getCount();
    
    void showDevices();

    Device* getDevice(int index);

    void operator+(Device* d);

    float calculateTotalPower();

    void removeDevice(int index);

    ~SmartHome();
};


#endif