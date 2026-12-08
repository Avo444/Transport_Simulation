#pragma once
#include <iostream>
#include <string>
#include "../Person/Person.h"

using namespace std;

class Driver : public Person
{
protected:
    int busId = 0;
    bool invited = false;
    bool driverLicense = false;

public:
    Driver(string name, double money, bool driverLicense);

    
    bool isInvited() const;
    bool hasDriverLicense() const;
    double getMoney() const override;
    string getName() const override;

    void invite();
    void uninvite();
    void giveMoney(double money) override;

};