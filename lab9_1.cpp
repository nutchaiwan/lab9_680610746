#include <iostream>
#include <iomanip> // For setw(), setprecision()
using namespace std;

int main() {
    double initialLoan, interestRate, yearlyPayment;

    // รับค่าจากผู้ใช้
    cout << "Enter initial loan: ";
    cin >> initialLoan;

    cout << "Enter interest rate per year (%): ";
    cin >> interestRate;

    cout << "Enter amount you can pay per year: ";
    cin >> yearlyPayment;

    // แสดงหัวตาราง
    cout << setw(13) << left << "EndOfYear#"
         << setw(13) << left << "PrevBalance"
         << setw(13) << left << "Interest"
         << setw(13) << left << "Total"
         << setw(13) << left << "Payment"
         << setw(13) << left << "NewBalance"
         << endl;

    cout << fixed << setprecision(2);

    double prevBalance = initialLoan;
    int year = 1;

    // คำนวณทีละปีจนกว่ายอดหนี้จะเป็น 0
    while (prevBalance > 0.0) {
        double interest = prevBalance * interestRate / 100.0;
        double total = prevBalance + interest;

        double payment;
        if (total < yearlyPayment) {
            payment = total;   // ปีสุดท้าย จ่ายเท่าที่เหลือ
        } else {
            payment = yearlyPayment;
        }

        double newBalance = total - payment;

        // แสดงผลแต่ละปี
        cout << setw(13) << left << year
             << setw(13) << left << prevBalance
             << setw(13) << left << interest
             << setw(13) << left << total
             << setw(13) << left << payment
             << setw(13) << left << newBalance
             << endl;

        prevBalance = newBalance;
        year++;
    }

    return 0;
}