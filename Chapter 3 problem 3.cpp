/*
Name: Chapter 3 problem 3
programmer: Chris Maxey
Description:
This program calculates monthly loan payments, total paid, 
and interest based on the loan amount, interest rate, and number of months.
*/

#include <iostream>
using namespace std;

int main() {
    
    cout << "Welcome to the Monthly Loan Payment Calculator!" << endl;
    cout << "This program calculates monthly payment, total paid, and interest." << endl << endl;

    
    double loanAmount;     
    double annualRate;     
    int numPayments;       
    double monthlyRate;    
    double monthlyPayment; 
    double totalPaid;      
    double interestPaid;   

    
    cout << "Enter loan amount: $";
    cin >> loanAmount;
    while (loanAmount <= 0) {
        cout << "Please enter a positive amount: $";
        cin >> loanAmount;
    }

    cout << "Enter annual interest rate (Do not put number in %): ";
    cin >> annualRate;
    while (annualRate < 0) {
        cout << "Please enter a non-negative rate: ";
        cin >> annualRate;
    }

    cout << "Enter number of monthly payments: ";
    cin >> numPayments;
    while (numPayments <= 0) {
        cout << "Please enter a positive number of months: ";
        cin >> numPayments;
    }

    
    monthlyRate = annualRate / 100 / 12;

    
    if (monthlyRate == 0) {
        monthlyPayment = loanAmount / numPayments; 
    }
    else {
        
        double ratePower = 1;
        for (int i = 0; i < numPayments; i++) {
            ratePower = ratePower * (1 + monthlyRate);
        }
        monthlyPayment = (monthlyRate * ratePower) / (ratePower - 1) * loanAmount;
    }

    
    totalPaid = monthlyPayment * numPayments;
    interestPaid = totalPaid - loanAmount;

    
    cout << endl;
    cout << "Loan Amount:      $" << loanAmount << endl;
    cout << "Monthly Interest: " << monthlyRate * 100 << "%" << endl;
    cout << "Number of Months: " << numPayments << endl;
    cout << "Monthly Payment:  $" << monthlyPayment << endl;
    cout << "Total Paid:       $" << totalPaid << endl;
    cout << "Interest Paid:    $" << interestPaid << endl;

    return 0;
}
        /*
        START
    PRINT "Welcome to the Monthly Loan Payment Calculator!"

    // Get input from user
    PROMPT "Enter loan amount: "
    INPUT loanAmount
    WHILE loanAmount <= 0
        PROMPT "Please enter a positive amount: "
        INPUT loanAmount

    PROMPT "Enter annual interest rate (%): "
    INPUT annualRate
    WHILE annualRate < 0
        PROMPT "Please enter a non-negative rate: "
        INPUT annualRate

    PROMPT "Enter number of monthly payments: "
    INPUT numPayments
    WHILE numPayments <= 0
        PROMPT "Please enter a positive number of months: "
        INPUT numPayments

    // Convert annual rate to monthly rate
    monthlyRate = annualRate / 100 / 12

    // Calculate (1 + monthlyRate)^numPayments
    factor = 1
    FOR i = 1 TO numPayments
        factor = factor * (1 + monthlyRate)

    // Calculate monthly payment
    IF monthlyRate == 0
        monthlyPayment = loanAmount / numPayments
    ELSE
        monthlyPayment = (monthlyRate * factor) / (factor - 1) * loanAmount

    // Calculate total paid and interest
    totalPaid = monthlyPayment * numPayments
    interestPaid = totalPaid - loanAmount

    // Display results
    PRINT "Loan Amount: ", loanAmount
    PRINT "Monthly Interest Rate: ", monthlyRate * 100, "%"
    PRINT "Number of Payments: ", numPayments
    PRINT "Monthly Payment: ", monthlyPayment
    PRINT "Total Paid: ", totalPaid
    PRINT "Interest Paid: ", interestPaid

END
        */
    

