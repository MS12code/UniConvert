#include <iostream>
#include <iomanip>
using namespace std;

//UniConvert Code :-
// Function to display all currency options
void showCurrencies() {
    cout << "\nAvailable Currencies:\n";
    cout << "1. Indian Rupee (INR)\n";
    cout << "2. US Dollar (USD)\n";
    cout << "3. Euro (EUR)\n";
    cout << "4. British Pound (GBP)\n";
    cout << "5. Japanese Yen (JPY)\n";
    cout << "6. Exit\n";
}

// Function to convert from one currency to another
double convertCurrency(int from, int to, double amount) {
    // Hardcoded exchange rates (for simplicity)
    // Base: 1 INR
    double INRtoUSD = 0.012;
    double INRtoEUR = 0.011;
    double INRtoGBP = 0.0095;
    double INRtoJPY = 1.73;

    double inINR = 0.0;

    // Convert input amount to INR first
    switch(from) {
        case 1: inINR = amount; break;
        case 2: inINR = amount / INRtoUSD; break;
        case 3: inINR = amount / INRtoEUR; break;
        case 4: inINR = amount / INRtoGBP; break;
        case 5: inINR = amount / INRtoJPY; break;
        default: cout << "Invalid source currency!\n"; return 0;
    }

    // Convert INR to target currency
    switch(to) {
        case 1: return inINR;
        case 2: return inINR * INRtoUSD;
        case 3: return inINR * INRtoEUR;
        case 4: return inINR * INRtoGBP;
        case 5: return inINR * INRtoJPY;
        default: cout << "Invalid target currency!\n"; return 0;
    }
}

int main() {
    int from, to;
    double amount;

    cout << "============================================\n";
    cout << "          Currency Converter System          \n";
    cout << "============================================\n";

    while (true) {
        // Show currency list
        showCurrencies();

        cout << "\nChoose source currency (1-6): ";
        cin >> from;

        if (from == 6) {
            cout << "Exiting program. Thank you!\n";
            break;
        }

        cout << "Choose target currency (1-6): ";
        cin >> to;

        if (to == 6) {
            cout << "Exiting program. Thank you!\n";
            break;
        }

        cout << "Enter amount: ";
        cin >> amount;

        double result = convertCurrency(from, to, amount);

        cout << fixed << setprecision(2);
        cout << "\nConverted Amount: " << result << "\n";
        cout << "--------------------------------------------\n";
    }

    return 0;
}
