#include <iostream>
#include <iomanip>
using namespace std;

// Function to display the candy menu
void displayMenu(string candy[], double price[], int size) {
    cout << "\n================================\n";
    cout << "       CANDY VENDING MACHINE\n";
    cout << "================================\n";

    for (int i = 0; i < size; i++) {
        cout << i + 1 << ". " << candy[i]
             << " - PHP " << fixed << setprecision(2)
             << price[i] << endl;
    }

    cout << "================================\n";
}

// Function to process the purchase
void purchaseCandy(string candy[], double price[], int size) {
    int choice;
    double payment, change;
    char again;

    do {
        displayMenu(candy, price, size);

        cout << "\nEnter your choice (1-5): ";
        cin >> choice;

        if (choice >= 1 && choice <= size) {

            int index = choice - 1;

            cout << "\nYou selected: " << candy[index] << endl;
            cout << "Price: PHP " << price[index] << endl;

            cout << "Enter your payment: PHP ";
            cin >> payment;

            if (payment >= price[index]) {

                change = payment - price[index];

                cout << "\n================================\n";
                cout << "          PURCHASE RECEIPT\n";
                cout << "================================\n";

                cout << "Candy: " << candy[index] << endl;
                cout << "Price: PHP " << price[index] << endl;
                cout << "Payment: PHP " << payment << endl;
                cout << "Change: PHP " << change << endl;

                cout << "================================\n";
                cout << "Thank you for purchasing!\n";

            } else {
                cout << "\nInsufficient payment!\n";
                cout << "You need PHP "
                     << price[index] - payment
                     << " more.\n";
            }

        } else {
            cout << "\nInvalid selection! Please choose 1-5.\n";
        }

        cout << "\nDo you want to buy again? (Y/N): ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    cout << "\nThank you for using our machine!\n";
}

// Main function
int main() {

    string candy[5] = {
        "Lollipop",
        "KitKat",
        "Mentos",
        "Snickers",
        "Choco Mucho"
    };

    double price[5] = {
        5.00,
        15.00,
        10.00,
        20.00,
        12.00
    };

    cout << "WELCOME TO THE CANDY MACHINE!\n";

    purchaseCandy(candy, price, 5);

    return 0;
}