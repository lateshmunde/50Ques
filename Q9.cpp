// Count the digits in a number.
#include <iostream>

int main()
{
    int num, i;
    std::cout << "Enter number  : ";
    std::cin >> num;

    i = 0;

    while (num != 0)
    {

        num = num / 10;
        i++;
    }
    std::cout << " numbers : " << i;

    return 0;
}

// Check if a number is a palindrome.