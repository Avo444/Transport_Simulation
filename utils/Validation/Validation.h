#include <iostream>
#include <string>

using namespace std;

class Validation
{
public:
    static int validateInt(int min, int max, string message, string errorMessage);
    static string validateString(int min, int max, string message, string errorMessage);
    static double validateDouble(double min, double max, string message, string errorMessage);
};