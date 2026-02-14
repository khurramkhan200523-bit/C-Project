#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    int pin = 1234;
    int pincode;
    int balance = 10000;
    int option;
    int amount;

    cout << "===================================" << endl;
    cout << "=======WELCOME TO THE BANK=========" << endl;
    cout << "===================================" << endl << endl;

    cout << "Please enter your 4 digit pin: ";
    cin >> pincode;

    if (pincode != pin) {
        cout << "Wrong PIN! Access Denied." << endl;
        return 0;
    }
    cout<<endl;
    cout << "Correct Pin!" << endl;

    // Loading animation
    int total = 20;
    cout << "Loading....." << endl;

    for (int i = 0; i <= total; i++) {
        cout << "[";
        for (int j = 0; j < i; j++) cout << "=";
        for (int j = 0; j < total - i; j++) cout << " ";
        cout << "] " << (i * 5) << "%\r";
        cout.flush();
        Sleep(120);
    }
    cout<<endl;

    cout << endl << "Access Granted ... Please select options" << endl;

    cout << "=====================================" << endl;
    cout << "SELECT OPTIONS FOR OPERATIONS" << endl;
    cout << "=====================================" << endl;
    cout << "1. VIEW BALANCE" << endl;
    cout << "2. DEPOSIT AMOUNT" << endl;
    cout << "3. WITHDRAW AMOUNT" << endl;
    cout << "4. EXIT" << endl;
    cout << "Enter option: "<<endl;
    cin >> option;

    switch (option) {
        case 1:
            cout << "Your Balance is: " << balance << endl;
            break;

        case 2:
            cout << "Enter amount to deposit: "<<endl;
            cin >> amount;
            balance += amount;
            cout << "Updated Balance: " << balance << endl;
            break;

        case 3:
            cout << "Enter amount to withdraw: "<<endl;
            cin >> amount;
            if (amount <= balance) {
                balance -= amount;
                cout << "Updated Balance: " << balance << endl;
            } else {
                cout << "Insufficient Balance" << endl;
            }
            break;

        case 4:
            cout << "Exited Successfully" << endl;
            break;

        default:
            cout << "Invalid Option" << endl;
    }

    return 0;
}

