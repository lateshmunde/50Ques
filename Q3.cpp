// Check whether a number is even or odd.
#include <iostream>

int main()
{
    int num1, num2;
    std::cout << "Enter first number : ";
    std::cin >> num1;

    if (num1 % 2 == 0)
        std::cout << num1 << " is even";
    else
        std::cout << num1 << " is odd";
    return 0;
}
