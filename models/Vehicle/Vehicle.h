#pragma once
#include <iostream>
#include <string>

using namespace std;

class Vehicle
{
protected:
    string brand;
    string model;

public:
    Vehicle(string brand, string model) : brand(brand), model(model) {};
    virtual string getBrand() const = 0;
    virtual string getModel() const = 0;
};