#include <iostream>
using namespace std;

int main() {

    
    const double USD_TO_GBP = 0.81;
    const double EUR_TO_GBP = 0.85;
    const double CNY_TO_GBP = 0.11;
    const double SGD_TO_GBP = 0.59;
    const double MYR_TO_GBP = 0.17;

    double amount;
    int currency;

    cout << "Select currency to convert to GBP:" << endl;
    cout << "1. USD" << endl;
    cout << "2. EUR" << endl;
    cout << "3. CNY" << endl;
    cout << "4. SGD" << endl;
    cout << "5. MYR" << endl;
    cin >> currency;

    switch (currency) {
        case 1:
            cout << "Enter amount in USD: ";
            cin >> amount;
            cout << "Equivalent amount in GBP: " << amount * USD_TO_GBP << endl;
            break;
        case 2:
            cout << "Enter amount in EUR: ";
            cin >> amount;
            cout << "Equivalent amount in GBP: " << amount * EUR_TO_GBP << endl;
            break;
        case 3:
            cout << "Enter amount in CNY: ";
            cin >> amount;
            cout << "Equivalent amount in GBP: " << amount * CNY_TO_GBP << endl;
            break;
        case 4:
            cout << "Enter amount in SGD: ";
            cin >> amount;
            cout << "Equivalent amount in GBP: " << amount * SGD_TO_GBP << endl;
            break;
        case 5:
            cout << "Enter amount in MYR: ";
            cin >> amount;
            cout << "Equivalent amount in GBP: " << amount * MYR_TO_GBP << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
}

    