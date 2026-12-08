#include <iostream>

#include "./driverMenu.h"
#include "../../Storage/Storage.h"
#include "../../models/Driver/Driver.h"
#include "../../utils/Validation/Validation.h"

using namespace std;

void driverMenu(int driverIndex)
{
    Driver &driver = Storage::getDriverByIndex(driverIndex);

    int choose = 0;
    do
    {
        cout << "\n===================== [ Driver: " << driver.getName() << " ] =====================\n";
        cout << "[1] Invite\n[2] Uninvite\n[3] Give money\n[4] Information\n[0] Back\n";

        choose = Validation::validateInt(
            0, 4,
            "Please select an option [0-4]:",
            "Invalid input! Please write a number [0-4]!");

        switch (choose)
        {
        case 1:
            driver.invite();
            break;
        case 2:
            driver.uninvite();
            break;
        case 3:
        {
            double money = Validation::validateDouble(
                1, 1000000, "Amount (dram):",
                "Invalid amount! Write a number between 1 and 1000000.");
            driver.giveMoney(money);
            break;
        }
        case 4:
            cout << "Name: " << driver.getName() << "\n"
                 << "Money: " << driver.getMoney() << " dram\n"
                 << "License: " << (driver.hasDriverLicense() ? "yes" : "no") << "\n"
                 << "Invited: " << (driver.isInvited() ? "yes" : "no") << "\n";
            break;
        }
    } while (choose != 0);
}
