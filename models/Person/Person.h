#pragma once
#include <iostream>
#include <string>

using namespace std;

class Person
{
protected:
    string name;
    double money = 0;

public:
    Person(string name, double money) : name(name), money(money) {};
    
    virtual string getName() const = 0;
    virtual double getMoney() const = 0;
    virtual void giveMoney(double money);
};