#include <iostream>

#include "./menu.h"
#include "../busesMenu/busesMenu.h"
#include "../driversMenu/driversMenu.h"
#include "../passengersMenu/passengersMenu.h"
#include "../../utils/Validation/Validation.h"

using namespace std;

void mainMenu()
{
    int choose = 0;
    do
    {
        cout << "\n====================== [ Transport Application ] ======================\n";
        cout << "[1] Buses\n[2] Drivers\n[3] Passengers\n[4] Exit\n";

        choose = Validation::validateInt(
            1, 4,
            "Please select an option [1-4]:",
            "Invalid input! Please write a number [1-4]!");

        switch (choose)
        {
        case 1:
            busesMenu();
            break;
        case 2:
            driversMenu();
            break;
        case 3:
            passengersMenu();
            break;
        }
    } while (choose != 4); 

    cout << "Goodbye!\n";
}
