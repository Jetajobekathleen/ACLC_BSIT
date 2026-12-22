#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

    string Candy[5] = {
        "Lollipop",
        "KitKat",
        "Mentos",
        "Snickers",
        "Choco Mucho"
    };

    double Price[5] = {
        5.00, 15.00, 10.00, 20.00, 12.00
    };

    int choice;
    double Payment, Change;
    char BuyAgain;

    cout << "WELCOME TO THE CANDY MACHINE!" << endl;

    do {

        cout << "================================" << endl;
        cout << "CANDY VENDING MACHINE" << endl;
        cout << "================================" << endl;

        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << Candy[i]
                 << " - PHP " << fixed << setprecision(2)
                 << Price[i] << endl;
        }

        cout << "================================" << endl;

        cout << "Enter your choice (1-5): ";
        cin >> choice;

        if (choice >= 1 && choice <= 5) {

            int index = choice - 1;

            cout << "You selected: " << Candy[index] << endl;
            cout << "Price: PHP " << Price[index] << endl;

            cout << "Enter your payment: PHP ";
            cin >> Payment;

            if (Payment >= Price[index]) {

                Change = Payment - Price[index];

                cout << "================================" << endl;
                cout << "PURCHASE RECEIPT" << endl;
                cout << "================================" << endl;

                cout << "Candy: " << Candy[index] << endl;
                cout << "Price: PHP " << Price[index] << endl;
                cout << "Payment: PHP " << Payment << endl;
                cout << "Change: PHP " << Change << endl;

                cout << "================================" << endl;
                cout << "Thank you for purchasing!" << endl;

            } else {

                cout << "Insufficient Payment!" << endl;
                cout << "Purchasing Invalid!" << endl;
                cout << "Transaction Cancelled" << endl;

            }

        } else {

            cout << "Invalid Selection!" << endl;

        }

        cout << endl;
        cout << "Do you want to buy again? (Y/N): ";
        cin >> BuyAgain;

        cout << endl;

    } while (BuyAgain == 'Y' || BuyAgain == 'y');

    cout << "Thank you for using our machine!" << endl;

    return 0;
}
