// Ingredient Adjuster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <random>

using namespace std;

int main()
{
   //Input random number generator
	std::random_device rd;
	std::mt19937 gen(rd());
   std::uniform_int_distribution<> dist(1, 100);

	//input random numbers

	int a = dist(gen);
	int b = dist(gen);

	//Generate random numbers
	std::cout << "First number is: " << a << "\n";
	std::cout << "Second number is: " << b << "\n";

	//This program calculates a+b
	int sum = a + b;
	std::cin.get();

   //Then display approach
	std::cout << "The sum of a+b is:" << sum << "\n";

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
