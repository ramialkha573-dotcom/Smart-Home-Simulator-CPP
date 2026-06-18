#include <iostream>
#include "Light.h"
#include "Fan.h"
#include "AirConditioner.h"
#include "SmartHome.h"


using namespace std;

int main()
{
    SmartHome home;

    int choice;

    do
    {
        cout << "1- Add Light\n";
        cout << "2- Add Fan\n";
        cout << "3- Add Air Conditioner\n";
        cout << "4- Show Devices\n";
        cout << "5- Turn Device ON\n";
        cout << "6- Turn Device OFF\n";
        cout << "7- Show Total Power\n";
        cout << "8- Remove Device\n";
        cout << "9- Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            string name;
            float power;
            int brightness;

            cout << "Light name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Power: ";
            cin >> power;

            cout << "Brightness: ";
            cin >> brightness;

            home.addDevice(
                new Light(name, power, brightness)
            );

            cout << "Light Added Successfully.\n";

            break;
        }

        case 2:
        {
           string name;
            float power;
            int speed;

            cout << "Fan name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Power: ";
            cin >> power;

            cout << "Speed: ";
            cin >> speed;

            home.addDevice(
                new Fan(name, power, speed)
            );

            cout << "Fan Added Successfully.\n";

            break;
        }

        case 3:
        {
            string name;
            float power;
            int temperature;

            cout << "AC name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Power: ";
            cin >> power;

            cout << "Temperature: ";
            cin >> temperature;

            home + new AirConditioner(
                name,
                power,
                temperature
            );

            cout << "Air Conditioner Added Successfully.\n";

            break;
        }

        case 4:
        {
            home.showDevices();
            break;
        }

        case 5:
        {
            int num;

            if (home.getCount() == 0)
            {
                cout << "No devices available.\n";
                break;
            }

            home.showDevices();

            cout << "Enter device number: ";
            cin >> num;

            Device* d = home.getDevice(num - 1);

            if (d != nullptr)
            {
                d->turnOn();
                cout << "Device turned ON.\n";
            }
            else
            {
                cout << "Invalid device.\n";
            }

            break;
        }

        case 6:
        {
            int num;

            if (home.getCount() == 0)
            {
                cout << "No devices available.\n";
                break;
            }

            home.showDevices();

            cout << "Enter device number: ";
            cin >> num;

            Device* d = home.getDevice(num - 1);

            if (d != nullptr)
            {
                d->turnOff();
                cout << "Device turned OFF.\n";
            }
            else
            {
                cout << "Invalid device.\n";
            }

            break;
        }

        case 7:
        {
            cout << "Total Power Consumption: "
                << home.calculateTotalPower()
                << " W"
                << endl;

            break;
        }

        case 8:
        {
            int num;

            if (home.getCount() == 0)
            {
                cout << "No devices available.\n";
                break;
            }

            home.showDevices();

            cout << "Enter device number to remove: ";
            cin >> num;

            home.removeDevice(num - 1);

            break;
        }

        case 9:
        {
            cout << "Good Bye!\n";
            break;
        }
        

        default:
        {
            cout << "Invalid Choice!\n";
        }
        }

    } while (choice != 9);

    return 0;
}