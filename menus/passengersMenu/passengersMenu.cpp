#include <iostream>

#include "./passengersMenu.h"
#include "../passengerMenu/passengerMenu.h"
#include "../../Storage/Storage.h"
#include "../../models/Passenger/Passenger.h"
#include "../../utils/Validation/Validation.h"

using namespace std;

void passengersMenu()
{
    int choose = 0;
    do
    {
        cout << "\n===================== [ Passengers ] =====================\n";
        cout << "[1] New passenger\n[2] List passengers\n[0] Back\n";

        choose = Validation::validateInt(
            0, 2,
            "Please select an option [0-2]:",
            "Invalid input! Please write a number [0-2]!");

        switch (choose)
        {
        case 1:
        {
            cout << "\n--------------- [ New Passenger ] ---------------\n";
            string name = Validation::validateString(
                2, 20, "Enter passenger name:",
                "Invalid name! Name must contain 2-20 characters (no spaces).");
            double money = Validation::validateDouble(
                0, 1000000, "Enter passenger's money (dram):",
                "Invalid amount! Write a number between 0 and 1000000.");

            Storage::add(Passenger(name, money));
            cout << "Passenger " << name << " was created!\n";
            break;
        }
        case 2:
        {
            if (Storage::passengers.empty())
            {
                cout << "There are no passengers yet!\n";
                break;
            }

            cout << "\n--------------- [ Passengers list ] ---------------\n";
            for (size_t i = 0; i < Storage::passengers.size(); i++)
            {
                const Passenger &p = Storage::passengers[i];
                cout << "[" << i + 1 << "] " << p.getName()
                     << " | QR codes: " << p.getQRCodes() << "\n";
            }

            int n = Validation::validateInt(
                0, Storage::passengers.size(),
                "Passenger number (0 - back):", "Invalid passenger number!");

            if (n != 0)
                passengerMenu(n - 1);
            break;
        }
        }
    } while (choose != 0);
}
