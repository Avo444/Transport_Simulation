#include <iostream>
#include <vector>

#include "../../Storage/Storage.h"

#include "./Bus.h"
#include "../Vehicle/Vehicle.h"

#include "../Driver/Driver.h"
#include "../Passenger/Passenger.h"

using namespace std;

Bus::Bus(int id, string brand, string model, int maxPassengers) : Vehicle(brand, model)
{
    this->id = id;
    this->maxPassengers = maxPassengers;
}

// ================== [ GET ] ==================

int Bus::getId() const
{
    return id;
}
string Bus::getBrand() const
{
    return brand;
}
string Bus::getModel() const
{
    return model;
}

int Bus::getPassengersCount() const
{
    return passengers.size();
}

void Bus::printInfo() const
{
    cout << "--------- Bus N" << id << " ---------\n";
    cout << "Brand: " << brand << "\nModel: " << model << "\n";
    cout << "Driver: " << (driver ? driver->getName() : "none") << "\n";
    cout << "Passengers: " << passengers.size() << "/" << maxPassengers << "\n";
    for (size_t i = 0; i < passengers.size(); i++)
        cout << "  " << i + 1 << ". " << passengers[i].getName() << "\n";
}

// ================== [ SET ] ==================

void Bus::changeDriver(const Driver &newDriver)
{
    if (!newDriver.hasDriverLicense())
    {
        cout << "Sorry, " << newDriver.getName()
             << " has no driver license!\n";
        return;
    }

    if (newDriver.isInvited())
    {
        cout << newDriver.getName() << " is invited!\n";
        return;
    }

    driver = newDriver;
    cout << newDriver.getName() << " is now the bus driver!\n";
}

void Bus::payDriver(double money)
{
    if (!driver)
    {
        cout << "The bus doesn't have a driver!\n";
        return;
    }

    if (money <= 0)
    {
        cout << "Invalid money!\n";
        return;
    }

    driver->giveMoney(money);
    cout << driver->getName()
         << " has received $" << money
         << " as a payment for driving the bus!\n";
}

void Bus::addPassenger(Passenger &passenger)
{
    if (!driver)
    {
        cout << "The bus doesn't have a driver!\n";
        return;
    }
    if (passengers.size() >= maxPassengers)
    {
        cout << "The bus has a maximum passengers!\n";
        return;
    }
    if (passenger.getBusId())
    {
        cout << passenger.getName() << "already in the bus. Bus N" << passenger.getBusId() << "\n";
        return;
    }
    if (!passenger.hasQRCode())
    {
        cout << passenger.getName() << " couldn't board the bus because he doesn't have a QR code\n";
        return;
    }

    passenger.useQRCode();
    passenger.changeBus(id);

    passengers.push_back(passenger);

    payDriver(double(150 * 40 / 100));
}

void Bus::removePassenger(string name)
{
    if (name.size() <= 0)
    {
        cout << "Invalid name!\n";
        return;
    }

    if (!passengers.size())
    {
        cout << "Passengers is empty!\n";
        return;
    }

    for (int i = 0; i < passengers.size(); i++)
    {
        if (passengers[i].getName() == name)
        {
            passengers[i].changeBus(0);
            passengers.erase(passengers.begin() + i);
            return;
        }
    }

    cout << name << " is not in the bus!\n";
}
