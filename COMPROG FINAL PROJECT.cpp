#include<iostream>
#include<string>
using namespace std;

string Candies[5] = {"Lollipop","Kitkat", "Mentos", "Snickers", "Choco Mucho"};
double Candyprice[5] = {5.00, 15.00, 10.00, 20.00, 12.00};
int Choice, Quantity;
double Payment, Price, Total, Change;
char BuyAgain;
// Functions
//MENU


void menu() {
    cout<< "=============================="<<endl;
    cout<< "     CANDY VENDING MACHINE         "<<endl;
    cout<< "=============================="<<endl;
    cout<<"Lollipop          PHP5.00"<<endl;
    cout<<"Kitkat            PHP15.00"<<endl;
    cout<<"Mentos            PHP10.00"<<endl;
    cout<<"Snickers          PHP20.00"<<endl;
    cout<<"Choco Mucho       PHP12.00"<<endl;

    cout<< "=============================="<<endl;
}
//Candy Selection Function
int SelectCandy() {
    cout<<"Enter Your choice(1-5): ";
    cin>> Choice;
    return Choice;
}



//display of selected candy Function
void SelectedCandy() {
    int Selected= Choice-1;
    Price = Candyprice[Selected];
    cout<<"You Selected: "<< Candies[Selected]<<endl;
// I add Quantity selection feature

    cout<<"Price per Piece: PHP"<<Price<<endl;
    cout<<"Enter Quantity: ";
    cin>> Quantity;
    if (Quantity > 0) {
        Total= Price*Quantity;
        cout<<"Quantity: "<<Quantity<<endl;
        cout<<"Total Price: PHP"<< Total<<endl;
    } else {
        Total=0;
        cout<<"Invalid Quantity"<<endl;
    }
}


//Payment Function
void Pay() {
    if(Quantity > 0) {
        cout<<"Enter Payment: PHP";
        cin>>Payment;
    }
}


//Calculation function
double CalculateChange() {
    return Payment -Total;
}
void Receipt() {
cout<< "=============================="<<endl;
cout<<"      PURCHASED RECEIPT        "<<endl;
cout<< "=============================="<<endl;
    cout<<"Candy:"<<Candies[Choice-1]<<endl;
    cout<<"Price per Piece: PHP"<<Price<<endl;
    cout<<"Quantity: "<< Quantity<<endl;
    cout<<"Total Price: PHP"<< Total<<endl;
    cout<<"Payment: PHP"<<Payment<<endl;
    cout<<"Change: PHP"<<Change<<endl;
    cout<< "=============================="<<endl;
    cout<<"THANK YOU FOR PURCHASING!"<<endl;
}


int main() {
    do {
        menu();
        Choice= SelectCandy();
        if(Choice>=1 && Choice <=5) {
            SelectedCandy();
            Pay();
            if(Payment>=Total) {
                Change=CalculateChange();
                Receipt();
            } else {
                cout<<"Insufficient Payment!"<<endl;
                cout<<"Purchasing Invalid!"<<endl;
                cout<<"Transaction Cancelled"<<endl;
            }
        } else {
            cout<<"Invalid Selection!"<<endl;
        }
        cout<<"Do you want to buy again?(Y/N): ";
        cin >>BuyAgain;
    } while (BuyAgain == 'Y' || BuyAgain == 'y');
    cout<< "THANK YOU FOR USING OUR MACHINE!"<<endl;


    return 0;
}
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)
//walang halong AI ma'am(#NoToPaxSilica)(#WalangSinayangNaTubig)