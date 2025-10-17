// Write a recursive function to find the factorial of a number.

#include <iostream>

int factorial(int num)
{
    if (num > 1)
    {
        int fact = num * factorial(num - 1);
        return fact;
    }
}

int main()
{
    int num;
    std::cout << "Enter number  : ";
    std::cin >> num;

    std::cout << "factorial of " << num << " is  " << factorial(num) << std::endl;
    return 0;
}
