// Display all factors of a number.

#include <iostream>
#include <cmath>

int main()
{
    int num;
    std::cout << "Enter  number : ";
    std::cin >> num;

    for (int i = 1; i <= sqrt(num); i++)
    {
        if (num % i == 0)
        {
            std::cout << i << ", " << num / i << std::endl;
        }
    }

    return 0;
}