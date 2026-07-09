#include <iostream>
#include "HeadCalculator.h"

//int memory = 0;

void Calculator::setStartValue(int value)
    {
        memory = value;
    }

    int Calculator::calculate(char operation, int value)
    {
        switch (operation)
        {
        case '+':
            memory += value;
            break;

        case '-':
            memory -= value;
            break;

        case '*':
            memory *= value;
            break;

        case '/':
            if (value != 0)
                memory /= value;
            break;
        }

        return memory;
    }
