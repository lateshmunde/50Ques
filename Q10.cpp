// Check if a number is a palindrome.
#include <iostream>

int main()
{
    int num, rev, rem;
    std::cout << "Enter number  : ";
    std::cin >> num;
    int number = num;
    rev = 0;

    while (num != 0)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    std::cout << "Reverse number  : " << rev << std::endl;

    if (number == rev)
        std::cout << number << " is palindrome number" << std::endl;
    else
        std::cout << number << " is not palindrome number" << std::endl;
    return 0;
}
