#include <iostream>

#include "./Storage.h"
#include "../models/Bus/Bus.h"
#include "../models/Driver/Driver.h"
#include "../models/Passenger/Passenger.h"

vector<Bus> Storage::buses;
vector<Driver> Storage::drivers;
vector<Passenger> Storage::passengers;

// ================== [ Add ] ==================

void Storage::add(const Bus &bus)
{
    buses.push_back(bus);
}
void Storage::add(const Driver &driver)
{
    drivers.push_back(driver);
}
void Storage::add(const Passenger &passenger)
{
    passengers.push_back(passenger);
}

// ================== [ getByIndex ] ==================

Bus &Storage::getBusByIndex(int index)
{
    return buses.at(index);
}

Driver &Storage::getDriverByIndex(int index)
{
    return drivers.at(index);
}

Passenger &Storage::getPassengerByIndex(int index)
{
    return passengers.at(index);
}