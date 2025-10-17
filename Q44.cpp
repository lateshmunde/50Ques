// Implement a class Calculator with functions for addition, subtraction, multiplication, and division.

#include <iostream>
#include <string>

class Calculator
{
public:
    float num1;
    float num2;

    Calculator() {};
    ~Calculator() {};

    float sum()
    {
        return num1 + num2;
    }

    float subtract()
    {
        return num1 - num2;
    }

    float multiply()
    {
        return num1 * num2;
    }

    float division()
    {
        return num1 / num2;
    }
};

int main()
{

    Calculator c;
    std::cout << "Enter first number : ";
    std::cin >> c.num1;
    std::cout << "Enter second number : ";
    std::cin >> c.num2;

    std::cout << "Addition : " << c.sum() << std::endl;
    std::cout << "Subtraction : " << c.subtract() << std::endl;
    std::cout << "Multiplication : " << c.multiply() << std::endl;
    std::cout << "Division : " << c.division() << std::endl;

    return 0;
}
