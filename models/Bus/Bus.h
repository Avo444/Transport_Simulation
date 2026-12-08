#pragma once
#include <iostream>
#include <optional>
#include <string>
#include <vector>

#include "../Vehicle/Vehicle.h"

#include "../Driver/Driver.h"
#include "../Passenger/Passenger.h"

using namespace std;

class Bus : public Vehicle
{
protected:
    int id = 0;
    int maxPassengers = 0;

    optional<Driver> driver;
    vector<Passenger> passengers;

public:
    Bus(int id, string brand, string model, int maxPassengers);

    int getId() const;
    void printInfo() const;
    int getPassengersCount() const;
    string getBrand() const override;
    string getModel() const override;
  
    void changeDriver(const Driver &newDriver);
    void addPassenger(Passenger &passenger);
    void removePassenger(string name);
    void payDriver(double money);
};