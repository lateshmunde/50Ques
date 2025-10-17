
// Find the length of a string using pointers.

#include <iostream>
#include < string>

int main()
{
    std::string str;
    std::cout << "Enter string : ";
    std::cin >> str;

    std::string *ptr = &str;

    // std::cout << "numbers after swapping : " << std::endl;
    // std::cout << " first number : ";
    // std::cout << num1 << std::endl;
    // std::cout << " second number : ";

    return 0;
}