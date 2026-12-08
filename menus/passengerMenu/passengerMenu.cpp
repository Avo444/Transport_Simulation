#include <iostream>

#include "./passengerMenu.h"
#include "../../Storage/Storage.h"
#include "../../models/Passenger/Passenger.h"
#include "../../utils/Validation/Validation.h"

using namespace std;

void passengerMenu(int passengerIndex)
{
    Passenger &passenger = Storage::getPassengerByIndex(passengerIndex);

    int choose = 0;
    do
    {
        cout << "\n===================== [ Passenger: " << passenger.getName() << " ] =====================\n";
        cout << "[1] Buy QR codes\n[2] Give money\n[3] Information\n[0] Back\n";

        choose = Validation::validateInt(
            0, 3,
            "Please select an option [0-3]:",
            "Invalid input! Please write a number [0-3]!");

        switch (choose)
        {
        case 1:
        {
            int count = Validation::validateInt(
                1, 10, "How many QR codes? [1-10]:",
                "Invalid count! Write a number [1-10].");
            passenger.buyQRCode(count);
            break;
        }
        case 2:
        {
            double money = Validation::validateDouble(
                1, 1000000, "Amount (dram):",
                "Invalid amount! Write a number between 1 and 1000000.");
            passenger.giveMoney(money);
            break;
        }
        case 3:
            cout << "Name: " << passenger.getName() << "\n"
                 << "Money: " << passenger.getMoney() << " dram\n"
                 << "QR codes: " << passenger.getQRCodes() << "\n"
                 << "Bus: " << (passenger.getBusId() ? to_string(passenger.getBusId()) : "none") << "\n";
            break;
        }
    } while (choose != 0);
}
