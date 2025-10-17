// Write a recursive function to calculate the sum of digits of a number.

#include <iostream>

int digitSum(int digit)
{
    if (digit < 10)
        return digit;
    else
    {
        int rem = digit % 10;
        int dig = digit / 10;
        return rem + digitSum(dig);
    }
}

int main()
{
    int digit;
    std::cout << "Enter  number : ";
    std::cin >> digit;

    std::cout << digitSum(digit);

    return 0;
}
