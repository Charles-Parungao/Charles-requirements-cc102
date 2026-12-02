#include <iostream>
#include <string>
using namespace std;

int main() {
    int choice;
    string investmentName;
    double amount, totalInvestment = 0;
    double currentValue, profitLoss;

    do {
        cout << "      INVESTMENT PORTFOLIO TRACKER      " << endl;
        cout << "1. Add Investment" << endl;
        cout << "2. View Total Investment" << endl;
        cout << "3. Check Profit or Loss" << endl;
        cout << "4. View Portfolio Summary" << endl;
        cout << "5. Exit" << endl;
        cout << " Enter your choice      : ";
        cin >> choice;

        if (choice == 1) {
        cout << " Enter investment name  : ";
        cin >> investmentName;

        cout << " Enter investment amount: PHP ";
        cin >> amount;

        if (amount > 0) {
        totalInvestment += amount;

        cout << " Investment added successfully!" << endl;
        cout << " Investment Name        : " << investmentName << endl;
        cout << " Amount                 : PHP " << amount << endl;
        }
        else {
        cout << "Invalid amount!" << endl;
        }
        }
        
        else if (choice == 2) {
        cout << " Total Investment       : PHP " << totalInvestment << endl;
        }

        else if (choice == 3) {
        if (totalInvestment > 0) {
        cout << " Enter current portfolio value: PHP ";
        cin >> currentValue;

        if (currentValue >= 0) {
        profitLoss = currentValue - totalInvestment;

        if (profitLoss > 0) {
        cout << "Status: PROFIT" << endl;
        cout << "Profit: PHP " << profitLoss << endl;
        }
        else if (profitLoss < 0) {
        cout << "Status: LOSS" << endl;
        cout << "Loss: PHP " << -profitLoss << endl;
        }
        else {
        cout << "Status: BREAK-EVEN" << endl;
        }
        }
        else {
        cout << "Invalid current value!" << endl;
        }
        }
        else {
        cout << "No investment recorded yet!" << endl;
        }
        }
        else if (choice == 4) {
        cout << "       PORTFOLIO SUMMARY      " << endl;
        cout << "Total Investment: PHP " << totalInvestment << endl;
        }
        else if (choice == 5) {
        cout << " Thank you for using the Investment Portfolio Tracker!" << endl;
        }
        else {
        cout << " Invalid choice! Please try again." << endl;
        }
        
    } while (choice != 5);
    
    return 0;
}