#include <iostream>
#include <string>

#include "./Driver.h"
#include "../Person/Person.h"

using namespace std;

Driver::Driver(string name, double money, bool driverLicense) : Person(name, money)
{
    this->driverLicense = driverLicense;
}

// ================== [ GET ] ==================

string Driver::getName() const
{
    return name;
}

bool Driver::isInvited() const
{
    return invited;
}
double Driver::getMoney() const
{
    return money;
}

bool Driver::hasDriverLicense() const
{
    return driverLicense;
}

// ================== [ SET ] ==================

void Driver::invite()
{
    if (invited)
    {
        cout << "Sorry, " << name << " is working!\n";
        return;
    }
    invited = true;
    cout << "You are successful invited!\n";
}

void Driver::uninvite()
{
    if (!invited)
    {
        cout << "Sorry, " << name << " is not working!\n";
        return;
    }
    invited = false;
    cout << "You are successful uninvited!\n";
}

void Driver::giveMoney(double money)
{
    if (money <= 0)
    {
        cout << "Invalid money\n!";
        return;
    }

    this->money += money;

    cout << name << "'s money has increased by " << money
         << " dram. Current balance: " << this->money << " dram.\n";
}
