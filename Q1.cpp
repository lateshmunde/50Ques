// Read two integers and print their sum.
#include <iostream>

int main()
{
    int num1, num2, sum;
    std::cout << "Enter first number : ";
    std::cin >> num1;
    std::cout << "Enter second number : ";
    std::cin >> num2;
    sum = num1 + num2;
    std::cout << "sum : " << sum;
    return 0;
}

// 🧩 What happens here:
// Everything is done inside main(): input, addition, output.
// Simple and direct — perfect for very small programs.

// ✅ Pros:
// Easy to read and short.
// No need to define extra functions.

// ❌ Cons:
// Not reusable — logic is fixed in main().
// Harder to maintain or extend if program grows (e.g., adding subtraction, multiplication, etc.).

// 💡 Best for:
// Learning basics or one-time small programs.
