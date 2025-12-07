#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

int pin = 0;
int balance = 0;
int pinAttempts = 3;
int loanAmount = 0;
vector<string> transactionHistory;

// Function prototypes
void Login();
void Signup();
void setPIN();
void depositM();
void withDrawM();
void showTransactionHistory();
void takeLoan();
void changePIN();
void payLoan();
void currencyConverter();

int main() {
    srand(time(0));
    int choice;

    cout << "\t\t\t  Digital Paisa\n";
    cout << "\t\t\tSmart - Secure - Seamless.\n\n";
    cout << "Login OR Signup?\n\n";
    cout << "Press 1 for Login \nPress 2 for Signup\n";
    cin >> choice;

    if (choice == 1) Login();
    else if (choice == 2) Signup();

    while (true) {
        cout << "Enter a Number to Proceed" <<
                "\n1) Check Balance\n2) Deposit Money" <<
                "\n3) Withdraw Money\n4) Transaction History" <<
                "\n5) Take Loan\n6) Change Pin" <<
                "\n7) Pay Loan\n8) Currency Converter\n9) Exit\n";
        cin >> choice;

        switch (choice) {
            case 1: cout << "Your balance is: $" << balance << "\n\n"; break;
            case 2: depositM(); break;
            case 3: withDrawM(); break;
            case 4: showTransactionHistory(); break;
            case 5: takeLoan(); break;
            case 6: changePIN(); break;
            case 7: payLoan(); break;
            case 8: currencyConverter(); break;
            case 9: exit(0);
            default: cout << "Invalid Option. Try again.\n";
        }
    }
    return 0;
}

// -------- Functions --------

void Login() {
    string email, password;

    while (true) {
        cout << "Enter Email: ";
        cin >> email;
        if (email.find("@") != string::npos) break;
        cout << "Invalid email! It must include '@'. Try again.\n";
    }

    while (true) {
        cout << "Enter Password: ";
        cin >> password;
        if (password.length() >= 6) break;
        cout << "Invalid password! Must be at least 6 characters.\n";
    }

    cout << "Login Successfully!\n\n";
    cout << "\t\t\tWelcome to the DIGITAL MONEY\n\n";

    setPIN();
    cout << "\nCurrently Your Balance is: " << balance << "\n\n";
}

void Signup() {
    string username, email;
    int password, confirmPassword;

    cin.ignore();
    while (true) {
        cout << "Enter Username: ";
        getline(cin, username);
        if (!username.empty()) break;
        cout << "Username cannot be empty! Please enter a valid username.\n";
    }

    while (true) {
        cout << "Enter Email: ";
        getline(cin, email);
        if (email.find("@") != string::npos) break;
        cout << "Invalid email! Email must contain '@'. Please try again.\n";
    }

    while (true) {
        cout << "Enter Password (number): ";
        cin >> password;
        cout << "Re-Enter Password: ";
        cin >> confirmPassword;
        if (password == confirmPassword) break;
        cout << "Passwords do not match! Please enter again.\n";
    }

    cout << "Signup Successfully!\n\n";
    cout << "\t\t\tWelcome to the DIGITAL MONEY\n\n";

    setPIN();
    cout << "\nCurrently Your Balance is: " << balance << "\n\n";

    cout << "DIGITAL MONEY - New User Bonus!\nWin UpTo 100$ by Playing This Game!\n\n";
    cout << "Game Rules!\n";
    cout << "* You have 5 attempts to guess the correct number.\n";
    cout << "* Guess correctly within 5 tries to win $100.\n";
    cout << "*0 Don't worry, your balance won't go negativejust your Aura!\n\n";
    cout << "Want To Play?\nPress 0 to Start: ";
    int gamePress;
    cin >> gamePress;

    if (gamePress == 0) {
        for (int i = 3; i >= 1; i--) {
            cout << i << "\n";
            this_thread::sleep_for(chrono::seconds(1));
        }
        cout << "Start!\n";
        this_thread::sleep_for(chrono::seconds(1));

        int num = rand() % 100;
        for (int i = 1; i <= 5; i++) {
            cout << "Enter Number: ";
            int user;
            cin >> user;
            if (user == num) {
                cout << "You Won.\nCongratulations " << username << ", $100 Just Got Deposited In Your Account\n\n";
                balance += 100;
                transactionHistory.push_back("Game Bonus: $100");
                break;
            } else if (user < num) cout << "Input is Lesser than Number\n";
            else cout << "Input is Greater than Number\n";

            if (i == 5) cout << "Game Over :( \nAura(-683972)\n\n";
        }
    } else cout << "Invalid input. Chance lost for $100.\n\n";
}

void setPIN() {
    cout << "Set your 4-digit PIN: ";
    int newPin;
    cin >> newPin;
    if (newPin >= 1000 && newPin <= 9999) pin = newPin, cout << "PIN Set Successfully!\n";
    else cout << "Invalid PIN. Please enter a 4-digit number.\n", setPIN();
}

void depositM() {
    cout << "Enter your PIN to deposit: ";
    int enteredPin;
    cin >> enteredPin;
    if (enteredPin == pin) {
        cout << "Enter deposit amount: ";
        int amount;
        cin >> amount;
        if (amount > 0) {
            balance += amount;
            transactionHistory.push_back("Deposited: $" + to_string(amount));
            cout << "Your balance is: $" << balance << "\n\n";
        } else cout << "Invalid amount! Try again.\n\n";
    } else cout << "Incorrect Pin!\n\n";
}

void withDrawM() {
while (pinAttempts > 0) {
cout << "Enter your PIN to withdraw: ";
int enteredPin;
cin >> enteredPin;

    if (enteredPin == pin) {
        cout << "Enter withdrawal amount: ";
        int amount;
        cin >> amount;

        if (amount > 0 && amount <= balance) {
            balance -= amount;
            transactionHistory.push_back("Withdrawn: $" + to_string(amount));
            cout << "Your balance is: $" << balance << "\n\n";
        } else {
            cout << "Insufficient balance or invalid amount.\n\n";
        }
        return;
    } else {
        pinAttempts--;
        if (pinAttempts == 0) {
            cout << "ATM blocked for 24 hours. Please try later.\n";
            exit(0);
        } else {
            cout << "Incorrect PIN! " << pinAttempts << " tries left.\n\n";
        }
    }
}


}


void showTransactionHistory() {
    cout << "Transaction History:\n";
    for (auto &t : transactionHistory) cout << t << "\n";
    cout << "\n";
}

void takeLoan() {
    cout << "Enter your PIN to Take Loan: ";
    int enteredPin;
    cin >> enteredPin;
    if (enteredPin == pin) {
        cout << "Enter loan amount: ";
        int amount;
        cin >> amount;
        if (amount > 0 && amount <= 500) balance += amount, loanAmount += amount, transactionHistory.push_back("Loan Taken: $" + to_string(amount)), cout << "Loan Approved: $" << amount << "\nYour balance is: $" << balance << "\n\n";
        else cout << "Invalid loan amount! Max limit is $500.\n";
    } else cout << "Incorrect Pin!\n";
}

void changePIN() {
    cout << "Enter your current PIN: ";
    int oldPin;
    cin >> oldPin;

    if (oldPin == pin) {
        cout << "Set your new 4-digit PIN: ";
        int newPin;
        cin >> newPin;
        if (newPin >= 1000 && newPin <= 9999) pin = newPin, cout << "PIN changed successfully!\n\n";
        else cout << "Invalid PIN. Please enter a 4-digit number.\n", changePIN();
    } else cout << "Incorrect PIN. Try again.\n", changePIN();
}

void payLoan() {
    cout << "Enter your PIN to Pay Loan: ";
    int enteredPin;
    cin >> enteredPin;
    if (enteredPin == pin) {
        if (loanAmount > 0) {
            cout << "Enter amount to repay: ";
            int amount;
            cin >> amount;
            if (amount > 0 && amount <= balance) {
                if (amount >= loanAmount) balance -= amount, transactionHistory.push_back("Loan Repaid: $" + to_string(loanAmount)), cout << "Loan fully repaid: $" << loanAmount << "\n", loanAmount = 0;
                else balance -= amount, loanAmount -= amount, transactionHistory.push_back("Partial Loan Repayment: $" + to_string(amount)), cout << "Partial loan repayment: $" << amount << "\nRemaining loan balance: $" << loanAmount << "\n";
                cout << "Your balance is: $" << balance << "\n\n";
            } else cout << "Invalid amount! Ensure it's within your balance.\n";
        } else cout << "No outstanding loan to repay.\n";
    } else cout << "Incorrect PIN!\n";
}

void currencyConverter() {
    double usdToEur = 0.91, usdToSar = 3.75, usdToPkr = 277.5, usdToAed = 3.67;
    double eurToUsd = 1.10, sarToUsd = 0.27, pkrToUsd = 0.0036, aedToUsd = 0.27;
    double pkrToEur = 0.0033, pkrToSar = 0.0135, pkrToAed = 0.0132, eurToPkr = 303.03;
    double sarToPkr = 74.07, aedToPkr = 75.76;

    int num, choice;
    double amount, convertedAmount;

    while (true) {
        cout << "\t\tCurrency Converter\n";
        cout << "Select the currency to convert from:\n1) PKR\n2) USD\n3) Exit\n";
        cin >> num;
        if (num == 3) break;

        if (num == 1) cout << "1) PKR to EUR\n2) PKR to SAR\n3) PKR to USD\n4) PKR to AED\n5) EUR to PKR\n6) SAR to PKR\n7) USD to PKR\n8) AED to PKR\n9) Go Back\n";
        else if (num == 2) cout << "1) USD to EUR\n2) USD to SAR\n3) USD to PKR\n4) USD to AED\n5) EUR to USD\n6) SAR to USD\n7) PKR to USD\n8) AED to USD\n9) Go Back\n";

        cout << "Choose an option: ";
        cin >> choice;
        if (choice == 9) continue;

        cout << "Enter amount: ";
        cin >> amount;
        convertedAmount = 0;

        if (num == 1) switch(choice) {
            case 1: convertedAmount = amount * pkrToEur; break;
            case 2: convertedAmount = amount * pkrToSar; break;
            case 3: convertedAmount = amount * pkrToUsd; break;
            case 4: convertedAmount = amount * pkrToAed; break;
            case 5: convertedAmount = amount * eurToPkr; break;
            case 6: convertedAmount = amount * sarToPkr; break;
            case 7: convertedAmount = amount * usdToPkr; break;
            case 8: convertedAmount = amount * aedToPkr; break;
            default: cout << "Invalid choice! Try again.\n"; continue;
        } else if (num == 2) switch(choice) {
            case 1: convertedAmount = amount * usdToEur; break;
            case 2: convertedAmount = amount * usdToSar; break;
            case 3: convertedAmount = amount * usdToPkr; break;
            case 4: convertedAmount = amount * usdToAed; break;
            case 5: convertedAmount = amount * eurToUsd; break;
            case 6: convertedAmount = amount * sarToUsd; break;
            case 7: convertedAmount = amount * pkrToUsd; break;
            case 8: convertedAmount = amount * aedToUsd; break;
            default: cout << "Invalid choice! Try again.\n"; continue;
        }

        cout << "Converted Amount: " << convertedAmount << "\n";
    }
}