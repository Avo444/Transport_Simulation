#pragma once
#include <iostream>
#include <vector>

#include "../models/Bus/Bus.h"
#include "../models/Driver/Driver.h"
#include "../models/Passenger/Passenger.h"

using namespace std;

class Storage
{
public:
    static vector<Bus> buses;
    static vector<Driver> drivers;
    static vector<Passenger> passengers;

    // ================== [ Add ] ==================
    
    static void add(const Bus &bus);
    static void add(const Driver &driver);
    static void add(const Passenger &passenger);

    // ================== [ getByIndex ] ==================

    static Bus &getBusByIndex(int index);
    static Driver &getDriverByIndex(int index);
    static Passenger &getPassengerByIndex(int index);
};