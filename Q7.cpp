// Print the first N Fibonacci numbers.
#include <iostream>

int main()
{
    int N, num1, num2, fib;
    std::cout << "Enter how many number to print for Fibonacci : ";
    std::cin >> N;

    num1 = 0;
    num2 = 1;
    fib = 1;
    std::cout << num1 << " ";
    std::cout << num2 << " ";

    for (int i = 1; i <= (N - 2); i++)
    {
        fib = num1 + num2;
        std::cout << fib << " ";
        num1 = num2;
        num2 = fib;
    }

    return 0;
}
