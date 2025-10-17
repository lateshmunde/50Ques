// Compute the sum of digits of a number.

#include <iostream>

int main()
{
    int num, rem, sum;
    std::cout << "Enter number  : ";
    std::cin >> num;

    sum = 0;
    while (num != 0)
    {
        rem = num % 10;
        sum = sum + rem;
        num = num / 10;
    }
    std::cout << " sum of digits of number : " << sum;

    return 0;
}
