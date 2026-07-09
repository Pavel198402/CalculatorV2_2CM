#pragma once

//void setStartValue(int value);
//int calculate(char operation, int value);
class Calculator
{
public:
    Calculator()
    {
    }

    Calculator(int startValue)
    {
        memory = startValue;
    }

    void setStartValue(int value);
    int calculate(char operation, int value);
private: 
    int memory = 0;
};