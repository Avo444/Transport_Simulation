#include <iostream>

#include "./driversMenu.h"
#include "../driverMenu/driverMenu.h"
#include "../../Storage/Storage.h"
#include "../../models/Driver/Driver.h"
#include "../../utils/Validation/Validation.h"

using namespace std;

void driversMenu()
{
    int choose = 0;
    do
    {
        cout << "\n===================== [ Drivers ] =====================\n";
        cout << "[1] New driver\n[2] List drivers\n[0] Back\n";

        choose = Validation::validateInt(
            0, 2,
            "Please select an option [0-2]:",
            "Invalid input! Please write a number [0-2]!");

        switch (choose)
        {
        case 1:
        {
            cout << "\n--------------- [ New Driver ] ---------------\n";
            string name = Validation::validateString(
                2, 20, "Enter driver name:",
                "Invalid name! Name must contain 2-20 characters (no spaces).");
            double money = Validation::validateDouble(
                0, 1000000, "Enter driver's money (dram):",
                "Invalid amount! Write a number between 0 and 1000000.");
            int license = Validation::validateInt(
                0, 1, "Has driver license? [1] Yes  [0] No:",
                "Invalid input! Write 1 or 0.");

            Storage::add(Driver(name, money, license == 1));
            cout << "Driver " << name << " was created!\n";
            break;
        }
        case 2:
        {
            if (Storage::drivers.empty())
            {
                cout << "There are no drivers yet!\n";
                break;
            }

            cout << "\n--------------- [ Drivers list ] ---------------\n";
            for (size_t i = 0; i < Storage::drivers.size(); i++)
            {
                const Driver &d = Storage::drivers[i];
                cout << "[" << i + 1 << "] " << d.getName()
                     << " | invited: " << (d.isInvited() ? "yes" : "no") << "\n";
            }

            int n = Validation::validateInt(
                0, Storage::drivers.size(),
                "Driver number (0 - back):", "Invalid driver number!");

            if (n != 0)
                driverMenu(n - 1);
            break;
        }
        }
    } while (choose != 0);
}
