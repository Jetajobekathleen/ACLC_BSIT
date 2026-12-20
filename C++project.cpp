#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void showMenu(string c[], double p[], int n) {
    cout << "\nCANDY VENDING MACHINE\n====================\n" << fixed << setprecision(2);
    for (int i = 0; i < n; i++) cout << i+1 << ". " << c[i] << " - PHP " << p[i] << endl;
}

void printReceipt(string c, double p, double pay, double chg) {
    cout << "\nPURCHASE RECEIPT\n================\n" << fixed << setprecision(2);
    cout << "Candy: " << c << "\nPrice: PHP " << p << "\nPayment: PHP " << pay << "\nChange: PHP " << chg << endl;
    cout << "Thank you for purchasing!\n";
}

int main() {
    string candy[5] = {"Lollipop", "KitKat", "Mentos", "Snickers", "Choco Mucho"};
    double price[5] = {5, 15, 10, 20, 12};
    char again = 'Y';

    cout << "WELCOME TO THE CANDY MACHINE!\n";
    while (again == 'Y' || again == 'y') {
        int ch;
        double pay;
        showMenu(candy, price, 5);
        cout << "\nEnter your choice (1-5): ";
        cin >> ch;

        if (ch >= 1 && ch <= 5) {
            int i = ch - 1;
            cout << "\nYou selected: " << candy[i] << "\nPrice: PHP " << fixed << setprecision(2) << price[i];
            cout << "\nEnter your payment: PHP ";
            cin >> pay;
            if (pay >= price[i]) {
                printReceipt(candy[i], price[i], pay, pay - price[i]);
            } else {
                cout << "Insufficient payment. Need PHP " << (price[i] - pay) << " more.\n";
            }
        } else {
            cout << "Invalid choice!\n";
        }

        cout << "\nDo you want to buy again? (Y/N): ";
        cin >> again;
    }
    cout << "\nThank you for using our machine!\n";
    return 0;
}
    