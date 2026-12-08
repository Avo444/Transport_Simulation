#include <iostream>
#include <string>

#include "./Validation.h"

using namespace std;

string Validation::validateString(int min, int max, string message, string errorMessage)
{
    string text;
    do
    {
        if (!cin)
        {
            cout << errorMessage << '\n';
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cout << message << "\n";
        cin >> text;
    } while (!cin || (text.size() < min || text.size() > max));
    return text;
}

int Validation::validateInt(int min, int max, string message, string errorMessage)
{
    int number;
    do
    {
        if (!cin)
        {
            cout << errorMessage << '\n';
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cout << message << "\n";
        cin >> number;
    } while (!cin || (number < min || number > max));
    return number;
}

double Validation::validateDouble(double min, double max, string message, string errorMessage)
{
    double number;
    do
    {
        if (!cin)
        {
            cout << errorMessage << '\n';
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cout << message << "\n";
        cin >> number;
    } while (!cin || (number < min || number > max));
    return number;
}