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
    Calculator& calculate(const int& value, const char& operation);
    Calculator& operator-(int value);
    Calculator& operator+(int value);
    Calculator& operator/(int value);
    Calculator& operator*(int value);
    Calculator& operator-=(int value);
    Calculator& operator+=(int value);
    Calculator& operator/=(int value);
    Calculator& operator*=(int value);
    int GetCurrentValue();
   
    static int calculate(const int& value1, const int& value2, const char& operation);
private: 
    int memory = 0;
};