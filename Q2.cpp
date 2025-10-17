// Read three numbers and print the largest.
#include <iostream>

int largest(int num1, int num2, int num3);

int main()
{
    int num1, num2, num3;
    std::cout << "Enter first number : ";
    std::cin >> num1;
    std::cout << "Enter second number : ";
    std::cin >> num2;
    std::cout << "Enter third number : ";
    std::cin >> num3;

    std::cout << largest(num1, num2, num3) << " is greatest";

    return 0;
}

int largest(int num1, int num2, int num3)
{
    if (num1 > num2)
    {
        if (num1 > num3)
            return num1;
    }

    else if (num2 > num3)
        return num2;
    else
        return num3; // give 3rd number biggest , wrong value, check this
}