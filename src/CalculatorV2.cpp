// CalculatorV2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include "HeadCalculator.h"
#include <stdexcept>
using namespace std;
int main()
{
    Calculator calc;
    Calculator calc1;
    Calculator calc2;

    calc1.setStartValue(10);
    calc.setStartValue(10);
    calc2.setStartValue(10);
  

    try
    {
        //calc.calculate(0, '/');
        cout << calc.calculate(2, '+')
            .calculate(4, '-')
            .calculate(5, '*')
            .GetCurrentValue() << endl;

        int result = Calculator::calculate(10, 10, '+');
        cout << result << endl;

        cout << ((((calc2 + 5) - 3) * 10) / 2).GetCurrentValue() << endl;
    }
    catch (const std::exception& error)
    {
        cout << "Error: " << error.what() << endl;
    }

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
