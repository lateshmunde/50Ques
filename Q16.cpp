// Print the ASCII value of a given character.

#include <iostream>
int main()
{
    char ch;
    std::cout << "Enter character : ";
    std::cin >> ch;

    std::cout << "ASCII : " << int(ch);
    return 0;
}
