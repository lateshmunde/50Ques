// Write a recursive function to compute power(a, b).

#include <iostream>

int pow(int num, int power)
{
    if (power > 1)
        return num * pow(num, (power - 1));
    else
        return num;
}

int main()
{
    int num, power;
    std::cout << "Enter  number : ";
    std::cin >> num;
    std::cout << "Enter  power : ";
    std::cin >> power;

    std::cout << num << " to the power " << power << " is " << pow(num, power);

    return 0;
}