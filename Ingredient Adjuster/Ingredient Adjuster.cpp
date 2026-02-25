// Ingredient Adjuster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    double ingredient_per_cookie;
    double required_amount;
    const double COOKIE = 48;
    double desiredamount = 32;
    //Input ingredient amount
    double sugaramount = 1.5;
    double butteramount = 1.0;
    double flouramount = 2.75;
    //input ingredient per cookie 
    std::cout << "This program calculates ingredient per cookie\n";
    std::cout << "Ingredient per cookie then displays to the user" << std::endl;
    std::cout << "Please divide ingredient amount and 48 here" << std::endl;

    std::cin >> ingredient_per_cookie;
    //Ingredient_per_cookie = Ingredient amount / 48

    double sugar_per_cookie = sugaramount / 48; 
    double butter_per_cookie = butteramount / 48;
    ingredient_per_cookie = flouramount / 48;

    // Input desiredamount
    std::cout << "This program calculates required amount\n";
    std::cout << "Required amount then displays to the user" << std::endl;
    std::cout << "Please multiply ingredient per cookie and desired amount here" << std::endl;

    std::cin >> required_amount;
    //Required_amount = ingredient_per_cookie * desiredamount

    double sugar_amount = sugar_per_cookie * desiredamount;
    double butter_amount = butter_per_cookie * desiredamount;
    required_amount = ingredient_per_cookie * desiredamount;

    //Output ingredient_per_cookie

    std::cout << "The sugar per cookie in a 48 cookie recipe is" << sugar_per_cookie<<std::endl;
    std::cout << "The butter per cookie in a 48 cookie recipe is" << butter_per_cookie << std::endl;
    std::cout << "The ingredient per cookie in a 48 cookie recipe is" << ingredient_per_cookie << std::endl;
    //Output required_amount

    std::cout << "The sugar amount for 32 cookies is" << sugar_amount << std::endl;
    std::cout << "The butter amount for 32 cookies is" << butter_amount<<std::endl;
    std::cout << "The required amount for 32 cookies is" << required_amount<<std::endl;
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
