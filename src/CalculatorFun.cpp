#include <iostream>
#include "HeadCalculator.h"
#include <stdexcept>
Calculator& Calculator:: operator-(int value)
{
memory = memory - value;
	return *this;
}
Calculator& Calculator:: operator+(int value)
{
    memory = memory + value;
    return *this;
}
Calculator& Calculator:: operator/(int value)
{
    if (!value) {

		std::cerr << "Error: Division by zero!" << std::endl;
		return *this;
    }

    memory = memory / value;
    return *this;
}
Calculator& Calculator:: operator*(int value)
{
    memory = memory * value;
    return *this;
}
Calculator& Calculator:: operator-=(int value)
{
    memory = memory -= value;
    return *this;
}
Calculator& Calculator:: operator+=(int value)
{
    memory = memory += value;
    return *this;
}
Calculator& Calculator:: operator/=(int value)
{
    if (!value) {

        std::cerr << "Error: Division by zero!" << std::endl;
        return *this;
    }
    memory = memory /= value;
    return *this;
}
Calculator& Calculator:: operator*=(int value)
{
    memory = memory *= value;
    return *this;
}
void Calculator::setStartValue(int value)
    {
        memory = value;
    }
int Calculator::GetCurrentValue()
{
    return memory;
}
int Calculator::calculate(const int& value1, const int& value2, const char& operation)
{
    int result = 0;

    switch (operation)
    {
    case '+':
        result = value1 + value2;
        break;
    }

    return result;

}
Calculator& Calculator::calculate(const int& value, const char& operation)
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
        if (value == 0)
        {
            throw std::runtime_error("Division by zero");
        }

        memory /= value;
        break;

    default:
        throw std::invalid_argument("Invalid operation");

    }
    return *this;
}
