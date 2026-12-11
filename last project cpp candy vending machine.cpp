
#include <iostream>
#include <iomanip>
using namespace std;

void displayMenu()
         // 1.
         // 2.
         //Product display prizes
{
    cout << "  WELCOME TO THE CANDY MACHINE!" << endl;
    
    cout << "================================" << endl;
       cout << "     CANDY VENDING MACHINE" << endl;
    cout << "================================" << endl;
    cout << "1.        Lollipop       PHP 5.00" << endl;
    cout << "2.        KitKat         PHP 15.00" << endl;
    cout << "3.        Mentos         PHP 10.00" << endl;
    cout << "4.        Snickers       PHP 20.00" << endl;
    cout << "5.        Choco Mucho    PHP 12.00" << endl;
    cout << "================================" << endl;
}
int main()
{
    string candy[5] = {
        "Lollipop",
        "KitKat",
        "Mentos",
        "Snickers",
        "Choco Mucho"
    };
    double price[5] = {
        5, 15, 10, 20, 12
    };
         // Variables used
    int choice;
    double payment;
    double change;
    string again;
    do
    {
        displayMenu();
         // 3.

        cout << "\nENTER YOUR CHOICE (1-5): ";
        cin >> choice;
      if (choice >= 1 && choice <= 5)
        {
            cout << "\nYOU SELECTED: " << candy[choice - 1] << endl;

            cout << "PRICE: PHP "
                 << fixed << setprecision(2)
                 << price[choice - 1] << endl;
        // 4.
            cout << "\nENTER YOUR PAYMENT: PHP ";
            cin >> payment;
        // 5.
            if (payment >= price[choice - 1])
            {
        // 6.
                change = payment - price[choice - 1];
        // 7.
                cout << "\n================================" << endl;
                cout << "        PURCHASE RECEIPT" << endl;
                cout << "================================" << endl;

                cout << "Candy: " << candy[choice - 1] << endl;

                cout << "Price: PHP "
                     << price[choice - 1] << endl;

                cout << "Payment: PHP "
                     << payment << endl;

                cout << "Change: PHP "
                     << change << endl;

                cout << "================================" << endl;
                cout << "THANK YOU FOR PURCHASING!" << endl;
            }
            else
            {
                cout << "\nNOT ENOUGH PAYMENT!" << endl;
                cout << "PLEASE ENTER ENOUGH MONEY." << endl;
            }
        }
        else
        {
        // 9.
            cout << "\nINVALID CHOICE!" << endl;
        }
        // 8.
        cout << "\nDO YOU WANT TO BUY AGAIN? (YES/NO): ";
        cin >> again;

    }
    while (again == "YES" || again == "yes");

    cout << "\nTHANK YOU FOR USING OUR MACHINE!" << endl;

    return 0;
}
