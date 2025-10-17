// Convert Celsius temperature to Fahrenheit.

#include <iostream>
int main()
{
    float celsius, fahrenheit, i;
    std::cout << "Enter temperature in Celsius  : ";
    std::cin >> celsius;
    i = 9 / 5;
    fahrenheit = (i * celsius) + 32;
    std::cout << "temperature in Fahrenheit : " << fahrenheit;
    return 0;
}