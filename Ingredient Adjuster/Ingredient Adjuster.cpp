// Ingredient Adjuster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
	// input principal, interest rate, and times compounded
	int timesCompounded = 0;

	double interestRate = 0.0;
	double principal = 0.0;

	cout << "Enter the interest rate: ";
	cin >> interestRate;

	cout << "Enter the balance of your savings account: ";
	cin >> principal;

	cout << "Enter times compounded during a year: ";
	cin >> timesCompounded;
    // put in the calculations
	double amount = principal * (1 + interestRate / timesCompounded);

	double interest = principal * interestRate;
	//display results
	cout << fixed << setprecision(2);

	cout << "Interest Rate:" << interestRate << endl;
	cout << "Times Compounded: " << timesCompounded << endl;
	cout << "Principal: $" << principal << endl;
	cout << "Interest: $" << interest << endl;
	cout << "Amount in Savings: $" << amount << endl;

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
