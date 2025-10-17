// Write a recursive function to find the nth Fibonacci number.

#include <iostream>

int fibonacci(int N)
{
    if (N == 1)
        return 0;
    else if (N == 2)
        return 1;
    else
        return fibonacci(N - 1) + fibonacci(N - 2);
}

int main()
{
    int N;
    std::cout << "Enter how many number to print for Fibonacci : ";
    std::cin >> N;
    for (int i = 1; i <= N; i++)
    {
        std::cout << fibonacci(i) << " ";
    }

    return 0;
}

// Write a recursive function to calculate the sum of digits of a number.
// Write a recursive function to compute power(a, b).
// Write a function to check if a string is a palindrome.