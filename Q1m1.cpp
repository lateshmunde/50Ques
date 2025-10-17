// Read two integers and print their sum.
#include <iostream>

int sum();

int main()
{
    std::cout << "sum : " << sum();
    return 0;
}

int sum()
{
    int num1, num2;
    std::cout << "Enter first number : ";
    std::cin >> num1;
    std::cout << "Enter second number : ";
    std::cin >> num2;
    return num1 + num2;
}

// 🧩 What happens here:
// A separate function sum() handles input and computation.
// main() only calls sum() and prints the result.

// ✅ Pros:
// Logic is separated into a function — improves modularity.
// Easier to test or reuse that part (you can call sum() from multiple places).

// ❌ Cons:
// Function still handles I/O, not just calculation — reduces reusability.
// You can’t reuse sum() easily in another program that wants to add numbers from a file or variables.

// 💡 Better practice than #1, but still tightly coupled (input + logic mixed).