// Compute the sum of all even numbers from 1 to N.

#include <iostream>

int main()
{
    int num, sum;
    std::cout << "Enter  number : ";
    std::cin >> num;

    sum = 0;
    for (int i = 0; i <= num; i += 2)
    {
        sum = sum + i;
    }
    std::cout << "Sum of even numbers from 1 to " << num << " is " << sum;

    return 0;
}