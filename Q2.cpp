// Read three numbers and print the largest.
#include <iostream>

int main()
{
    int num1, num2, num3;
    std::cout << "Enter first number : ";
    std::cin >> num1;
    std::cout << "Enter second number : ";
    std::cin >> num2;
    std::cout << "Enter third number : ";
    std::cin >> num3;

    if (num1 > num2)
    {
        if (num1 > num3)
            std::cout << num1 << " is greatest";
    }

    else if (num2 > num3)
        std::cout << num2 << " is greatest";
    else
        std::cout << num3 << " is greatest";
    return 0;
}
