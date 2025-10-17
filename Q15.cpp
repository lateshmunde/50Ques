// Check if a given number is prime.
#include <iostream>

int main()
{
    int num, i;
    std::cout << "Enter number  : ";
    std::cin >> num;

    for (i = 2; i <= ((num / 2) + 1); i++)
    {
        if (num % i == 0)
        {
            std::cout << num << " is  not prime number";
            break;
        }
        else if (i > (num / 2))
        {
            std::cout << num << " is prime number";
            break;
        }
    }

    return 0;
}

// Find the greatest common divisor (GCD) of two numbers.
// Find the least common multiple (LCM) of two numbers.
// Print all prime numbers between 1 and N.
