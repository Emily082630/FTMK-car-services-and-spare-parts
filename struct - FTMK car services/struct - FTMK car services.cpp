// FTMK car services & spare parts .cpp : This file contains the 'main' function. Program execution begins and ends there.
// group 1 BITM S1G1

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Customer {
    string name;
    string phoneNo;
    float totalPrice;
};

struct Item {
    int code;
    string description;
    float price;
};

float calculateItemPrice(int itemcode, int quantity);

int main() {
    Item items[6] = {
        {1, "Tyre Alignment", 25.00},
        {2, "Tyre Balancing", 5.50},
        {3, "New Tyre", 200.00},
        {4, "Engine Oil (inclusive)", 150.00},
        {5, "Engine Tuning", 80.00},
        {6, "Brake Service", 30.00}
    };

    Customer customers[3];
    float totalsales = 0.0;
    int itemcode, quantity;
    char adds;
    float total;

    cout << "           FTMK Car Service and Spare Parts\n";
    cout << "-------------------------------------------------------\n";
    cout << "         Item for services and spare parts\n";
    cout << "-------------------------------------------------------\n";
    cout << "Item code        Description                Price (RM)\n";
    for (int i = 0; i < 6; i++) {
        cout << items[i].code << "                "
            << setw(25) << left << items[i].description
            << fixed << setprecision(2) << items[i].price << endl;
    }

    for (int i = 0; i < 3; i++) {
        cout << "\nCustomer No." << i + 1 << endl;
        cout << "-------------------\n";

        cout << "Enter customer phone number (without -) : ";
        cin >> customers[i].phoneNo;
        cin.ignore();

        cout << "Enter customer name : ";
        getline(cin, customers[i].name);

        customers[i].totalPrice = 0;

        do {
            cout << "\nEnter item code   : ";
            cin >> itemcode;
            cout << "Enter quantity    : ";
            cin >> quantity;

            total = calculateItemPrice(itemcode, quantity); //function call
            cout << "Item price : RM " << fixed << setprecision(2) << total << endl;

            customers[i].totalPrice += total;

            cout << "Any more items? (Y/N) : ";
            cin >> adds;

        } while (adds == 'Y' || adds == 'y');

        cout << "-------------------------------------------------------\n";
        cout << "Customer total : RM " << fixed << setprecision(2)
            << customers[i].totalPrice << endl;
        cout << "-------------------------------------------------------\n";

        totalsales += customers[i].totalPrice;
    }

    cout << "\n==================== CHARGE SUMMARY ====================\n";
    for (int x = 0; x < 3; x++) {
        cout << "Customer Phone No : " << customers[x].phoneNo << endl;
        cout << "Customer Name     : " << customers[x].name << endl;
        cout << "Total Price       : RM " << fixed << setprecision(2)
            << customers[x].totalPrice << endl;
        cout << "-------------------------------------------------------\n";
    }
    cout << "Total Sales : RM " << fixed << setprecision(2) << totalsales << endl;
    cout << "=======================================================\n";

    return 0;
}