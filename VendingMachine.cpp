
#include <iostream>
using namespace std;

string candy[5] = {"Lollipop", "KitKat", "Mentos", "Snickers", "Choco Mucho"};
double price[5] = {5.00, 15.00, 10.00, 20.00, 12.00};

int menu()
{
    cout << "WELCOME TO THE CANDY MACHINE!\n";

    cout << "============================\n";
    cout << "    CANDY VENDING MACHINE   \n";
    cout << "============================\n";

    string displayPrice[5] = {"5.00", "15.00", "10.00", "20.00", "12.00"};

    for (int i = 0; i < 5; i++)
    {
        cout << i + 1 << ". " << candy[i]
             << " - PHP " << displayPrice[i] << "\n";
    }

    return 0;
}

int receipt(int choice, double payment, double change)
{
    cout << "============================\n";
    cout << "       PURCHASE RECEIPT     \n";
    cout << "============================\n";

    cout << "Candy: " << candy[choice] << "\n";
    cout << "Price: PHP " << price[choice] << "\n";
    cout << "Payment: PHP " << payment << "\n";
    cout << "Change: PHP " << change << "\n";
    cout << "============================\n";

    cout << "Thank you for purchasing!\n";

    return 0;
}

int main()
{
    int choice;
    double payment, change;
    char again;

    do
    {
        menu();

        cout << "Enter your choice (1-5):";
        cin >> choice;

        if (choice >= 1 && choice <= 5)
        {
            cout << "You selected: " << candy[choice - 1] << "\n";
            cout << "Price: PHP " << price[choice - 1] << "\n";

            cout << "Enter your payment: PHP ";
            cin >> payment;

            if (payment >= price[choice - 1])
            {
                change = payment - price[choice - 1];
                receipt(choice - 1, payment, change);
            }
            else
            {
                cout << "Insufficient payment!\n";
                cout << "You need PHP ";
            }
        }
        else
        {
            cout << "Invalid selection!\n";
        }

        cout << "Do you want to buy again? (Y/N): ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    cout << "Thank you for using our machine!\n";

    return 0;
}
