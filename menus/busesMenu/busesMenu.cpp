#include <iostream>

#include "./busesMenu.h"
#include "../busMenu/busMenu.h"
#include "../../Storage/Storage.h"
#include "../../models/Bus/Bus.h"
#include "../../utils/Validation/Validation.h"

using namespace std;

void busesMenu()
{
    int choose = 0;
    do
    {
        cout << "\n===================== [ Buses ] =====================\n";
        cout << "[1] New bus\n[2] List buses\n[0] Back\n";

        choose = Validation::validateInt(
            0, 2,
            "Please select an option [0-2]:",
            "Invalid input! Please write a number [0-2]!");

        switch (choose)
        {
        case 1:
        {
            cout << "\n--------------- [ New Bus ] ---------------\n";
            string brand = Validation::validateString(
                3, 12, "Enter bus brand:",
                "Invalid brand! Brand must contain 3-12 characters (no spaces).");
            string model = Validation::validateString(
                2, 15, "Enter bus model:",
                "Invalid model! Model must contain 2-15 characters (no spaces).");
            int maxPassengers = Validation::validateInt(
                1, 100, "Enter maximum number of passengers:",
                "Invalid input! Capacity must be between 1 and 100.");

            int id = Storage::buses.size() + 1;
            Storage::add(Bus(id, brand, model, maxPassengers));
            cout << "Bus N" << id << " was created!\n";
            break;
        }
        case 2:
        {
            if (Storage::buses.empty())
            {
                cout << "There are no buses yet!\n";
                break;
            }

            cout << "\n--------------- [ Buses list ] ---------------\n";
            for (int i = 0; i < Storage::buses.size(); i++)
            {
                const Bus &b = Storage::buses[i];
                cout << "[" << i + 1 << "] " << b.getBrand() << " " << b.getModel()
                     << " (passengers: " << b.getPassengersCount() << ")\n";
            }

            int n = Validation::validateInt(
                0, Storage::buses.size(),
                "Bus number (0 - back):",
                "Invalid bus number!");

            if (n != 0)
                busMenu(n - 1);
            break;
        }
        }
    } while (choose != 0); 
}
