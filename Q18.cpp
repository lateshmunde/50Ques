// Compute the power of a number without using built-in functions.

#include <iostream>

int main()
{
    int num, power, solution;
    std::cout << "Enter  number : ";
    std::cin >> num;
    std::cout << "Enter  power : ";
    std::cin >> power;

    solution = 1;

    for (int i = 1; i <= power; i++)
    {
        solution = solution * num;
    }
    std::cout << num << " to the power " << power << " is " << solution;

    return 0;
}