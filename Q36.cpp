// Swap two numbers using pointers.

#include <iostream>

int main()
{
    int num1, num2, temp;
    std::cout << "Enter first number : ";
    std::cin >> num1;
    std::cout << "Enter second number : ";
    std::cin >> num2;

    int *ptr1 = &num1;
    int *ptr2 = &num2;

    // std::cout << *ptr1 << std::endl;
    // std::cout << *ptr2 << std::endl;
    // std::cout << ptr1 << std::endl;
    // std::cout << ptr2 << std::endl;

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
    std::cout << "numbers after swapping : " << std::endl;
    std::cout << " first number : ";
    std::cout << num1 << std::endl;
    std::cout << " second number : ";
    std::cout << num2;

    return 0;
}