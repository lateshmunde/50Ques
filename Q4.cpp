// Determine if a year is a leap year.
#include <iostream>

int main()
{
    int year;
    std::cout << "Enter year  : ";
    std::cin >> year;

    if (year % 4 == 0)
        std::cout << year << " is leap year";
    else
        std::cout << year << " is not leap year";
    return 0;
}
