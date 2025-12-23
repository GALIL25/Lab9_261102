#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double loan, rate, payPerYear;
    double prevBalance, interest, total, payment, newBalance;
    int year = 1;

    cout << "Enter initial loan: ";
    cin >> loan;

    cout << "Enter interest rate per year (%): ";
    cin >> rate;

    cout << "Enter amount you can pay per year: ";
    cin >> payPerYear;

    cout << fixed << setprecision(2);

    cout << setw(13) << left << "EndOfYear#"
         << setw(13) << left << "PrevBalance"
         << setw(13) << left << "Interest"
         << setw(13) << left << "Total"
         << setw(13) << left << "Payment"
         << setw(13) << left << "NewBalance"
         << "\n";

    prevBalance = loan;

    while (prevBalance > 0) {
        interest = prevBalance * rate / 100.0;
        total = prevBalance + interest;

        if (total <= payPerYear)
            payment = total;
        else
            payment = payPerYear;

        newBalance = total - payment;

        cout << setw(13) << left << year
             << setw(13) << left << prevBalance
             << setw(13) << left << interest
             << setw(13) << left << total
             << setw(13) << left << payment
             << setw(13) << left << newBalance
             << "\n";

        prevBalance = newBalance;
        year++;
    }

    return 0;
}