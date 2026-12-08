#include <iostream>
#include <string>

#include "./Person.h"
using namespace std;

void Person::giveMoney(double money)
{
    if (money <= 0)
    {
        cout << "Invalid money!\n";
        return;
    }
    this->money += money;
}