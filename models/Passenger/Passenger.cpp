#include <iostream>
#include <string>

#include "./Passenger.h"
#include "../Person/Person.h"

using namespace std;

Passenger::Passenger(string name, double money) : Person(name, money) {}

// ================== [ GET ] ==================

int Passenger::getBusId() const
{
    return busId;
}

string Passenger::getName() const
{
    return name;
}

bool Passenger::hasQRCode()
{
    return qrCodes > 0;
}

int Passenger::getQRCodes() const
{
    return qrCodes;
}

double Passenger::getMoney() const
{
    return money;
}

// ================== [ SET ] ==================

void Passenger::buyQRCode(int count)
{
    if (qrCodes >= 10)
    {
        cout << "Your limit is 10 QR Codes!\n";
        cout << "You already have " << qrCodes << " QR Codes!\n";
        return;
    }

    if (count <= 0)
    {
        cout << "Please write valid count of QR codes [1-10]!\n";
        return;
    }

    if (money < count * 150)
    {
        cout << "You haven't enough money!\n";
        return;
    }

    if (qrCodes + count > 10)
    {
        cout << "You can buy only " << (10 - qrCodes) << " more QR codes!\n";
        return;
    }

    money -= count * 150;
    qrCodes += count;

    cout << "You successfully bought " << count << " QR Codes!\n";
    cout << "Your money: " << money << " dram\n";
}

void Passenger::useQRCode()
{
    if (qrCodes <= 0)
    {
        cout << "You haven't QR code!\n";
        return;
    }

    qrCodes--;

    cout << "You have used a QR Code!\n";
    cout << "You now have " << qrCodes << " QR Codes!\n";
}


void Passenger::changeBus(int id)
{
    if (id < 0)
    {
        cout << "Invalid bus number!\n";
        return;
    }

    busId = id;

    if (!id)
    {
        cout << name << " is get off from the bus!\n";
        return;
    }

    cout << name << " is get up to the bus!\n";
}