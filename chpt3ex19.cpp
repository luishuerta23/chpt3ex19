/* File name: chpt3ex19.cpp
Programmer: Luis Huerta
Date: September 21, 2025
Requirements: Develop a program that will calculate the monthly interest on a loan based on user inputs.
*/

#include<iostream>
#include <iomanip>  
#include <cmath>   

using namespace std;

int main() {
    double principalAmount, annualRate, monthlyRate, monthlyPayment, amountPaidBack, interestPaid;
    int numberOfPayments;

    
    cout << "Enter the loan amount: ";
    cin >> principalAmount;

    cout << "Enter the annual interest rate: ";
    cin >> annualRate;

    cout << "Enter the number of payments per year: ";
    cin >> numberOfPayments;

   
    monthlyRate = (annualRate / 100.0) / 12;

    
    monthlyPayment = (principalAmount * monthlyRate) / (1 - pow(1 + monthlyRate, -numberOfPayments));

    // Totals
    amountPaidBack = monthlyPayment * numberOfPayments;
    interestPaid = amountPaidBack - principalAmount;

    // Display Report
    cout << fixed << setprecision(2);
    cout << "\nLoan Amount: $" << principalAmount << endl;
    cout << "Monthly Interest Rate: " << (monthlyRate * 100) << "%" << endl;
    cout << "Number of Payments: " << numberOfPayments << endl;
    cout << "Monthly Payment: $" << monthlyPayment << endl;
    cout << "Amount Paid Back: $" << amountPaidBack << endl;
    cout << "Interest Paid: $" << interestPaid << endl;

    

    return 0;
}