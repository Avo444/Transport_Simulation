#pragma once
#include <iostream>
#include <string>

#include "../Person/Person.h"

using namespace std;

class Passenger : public Person
{
protected:
    int qrCodes = 0;
    int busId = 0;

public:
    Passenger(string name, double money);

    bool hasQRCode();
    int getBusId() const;
    int getQRCodes() const;
    double getMoney() const override;
    string getName() const override;

    void useQRCode();
    void buyQRCode(int count);
    void changeBus(int busId);
};