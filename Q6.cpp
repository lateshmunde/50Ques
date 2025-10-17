// Calculate the factorial of a number using a loop.
#include <iostream>

int main()
{
    int num, fact;
    std::cout << "Enter number  : ";
    std::cin >> num;

    fact = 1;

    for (int i = 1; i <= num; i++)
    {
        fact = fact * i;
    }
    std::cout << "factorial of " << num << " is  " << fact << std::endl;
    return 0;
}
