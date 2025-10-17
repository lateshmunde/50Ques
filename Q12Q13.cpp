// Find the greatest common divisor (GCD) of two numbers.
// Find the least common multiple (LCM) of two numbers.

#include <iostream>

int main()
{
    int num1, num2;
    std::cout << "Enter first number : ";
    std::cin >> num1;
    std::cout << "Enter second  number : ";
    std::cin >> num2;
    int large, small;
    if (num1 > num2)
    {
        large = num1;
        small = num2;
    }
    else
    {
        large = num2;
        small = num1;
    }
    int rem = 1;
    while ((large % small) != 0)
    {
        rem = large % small;
        // if (rem == 0)
        //     break;
        large = small;
        small = rem;
    }

    int lcm = (num1 * num2) / small;
    std::cout << "GCD : " << small << std::endl;
    std::cout << "LCM : " << lcm;
    return 0;
}