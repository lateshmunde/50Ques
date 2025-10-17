// Reverse a given number.
#include <iostream>

int main()
{
    int num, rev, rem;
    std::cout << "Enter number  : ";
    std::cin >> num;

    rev = 0;

    while (num != 0)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    std::cout << "Reverse number  : " << rev;

    return 0;
}

// Count the digits in a number.
// Check if a number is a palindrome.