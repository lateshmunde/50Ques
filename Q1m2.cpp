// Read two integers and print their sum.
#include <iostream>

int sum(int num1, int num2);

int main()
{
    int num1, num2;
    std::cout << "Enter first number : ";
    std::cin >> num1;
    std::cout << "Enter second number : ";
    std::cin >> num2;

    std::cout << "sum : " << sum(num1, num2);
    return 0;
}

int sum(int num1, int num2)
{
    return num1 + num2;
}

// 🧩 What happens here:
// Input/output done in main().
// Function sum() only does calculation (pure logic).

// ✅ Pros:
// Clean separation of concerns:
// main() = handles user interaction.
// sum() = handles computation.
// Highly reusable — you can call sum(3, 5) anywhere, even in another program.
// Easier to test or modify (good for large projects).

// ❌ Cons:
// Slightly more code (but that’s fine in practice).

// 💡 This is best practice — modular, readable, reusable.