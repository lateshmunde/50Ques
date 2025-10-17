// Print all prime numbers between 1 and N.

#include <iostream>
#include <cmath>

void isPrime(int num)
{
    for (int i = 2; i <= ((num / 2) + 1); i++)
    {
        if (num % i == 0)
        {
            // std::cout << num << " is  not prime number" << std::endl;
            break;
        }
        else if (i > (num / 2))
        {
            std::cout << num << " " << std::endl;
            break;
        }
    }
}

int main()
{
    int num, i;
    std::cout << "Enter number  : ";
    std::cin >> num;

    std::cout << 2 << " " << std::endl;
    for (int j = 2; j <= num; j++)
    {
        isPrime(j);
    }

    return 0;
}
