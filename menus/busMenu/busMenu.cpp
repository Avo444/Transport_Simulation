#include <iostream>

#include "./busMenu.h"
#include "../../Storage/Storage.h"
#include "../../models/Bus/Bus.h"
#include "../../utils/Validation/Validation.h"

using namespace std;

void busMenu(int busIndex)
{
    Bus &bus = Storage::getBusByIndex(busIndex);

    int choose = 0;
    do
    {
        cout << "\n===================== [ Bus N" << bus.getId() << " ] =====================\n";
        cout << "[1] Add/Change driver\n[2] Add passenger\n[3] Remove passenger\n"
                "[4] Pay driver\n[5] Information\n[0] Back\n";

        choose = Validation::validateInt(
            0, 5,
            "Please select an option [0-5]:",
            "Invalid input! Please write a number [0-5]!");

        switch (choose)
        {
        case 1:
        {
            if (Storage::drivers.empty())
            {
                cout << "There are no drivers yet! Create one in the Drivers menu.\n";
                break;
            }
            for (size_t i = 0; i < Storage::drivers.size(); i++)
            {
                const Driver &d = Storage::drivers[i];
                cout << "[" << i + 1 << "] " << d.getName()
                     << " | license: " << (d.hasDriverLicense() ? "yes" : "no")
                     << " | invited: " << (d.isInvited() ? "yes" : "no") << "\n";
            }
            int n = Validation::validateInt(
                0, Storage::drivers.size(),
                "Driver number (0 - cancel):", "Invalid driver number!");
            if (n != 0)
                bus.changeDriver(Storage::getDriverByIndex(n - 1));
            break;
        }
        case 2:
        {
            if (Storage::passengers.empty())
            {
                cout << "There are no passengers yet! Create one in the Passengers menu.\n";
                break;
            }
            for (size_t i = 0; i < Storage::passengers.size(); i++)
            {
                const Passenger &p = Storage::passengers[i];
                cout << "[" << i + 1 << "] " << p.getName()
                     << " | QR codes: " << p.getQRCodes()
                     << " | bus: " << (p.getBusId() ? to_string(p.getBusId()) : "none") << "\n";
            }
            int n = Validation::validateInt(
                0, Storage::passengers.size(),
                "Passenger number (0 - cancel):", "Invalid passenger number!");
            if (n != 0)
                bus.addPassenger(Storage::getPassengerByIndex(n - 1));
            break;
        }
        case 3:
        {
            if (bus.getPassengersCount() == 0)
            {
                cout << "The bus is empty!\n";
                break;
            }
            bus.printInfo();
            string name = Validation::validateString(
                1, 30, "Passenger name to remove:", "Invalid name!");
            bus.removePassenger(name);
            break;
        }
        case 4:
        {
            double money = Validation::validateDouble(
                1, 1000000, "Amount (dram):",
                "Invalid amount! Write a number between 1 and 1000000.");
            bus.payDriver(money);
            break;
        }
        case 5:
            bus.printInfo();
            break;
        }
    } while (choose != 0);
}
