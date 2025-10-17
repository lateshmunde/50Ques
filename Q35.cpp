// Write a function to check if a string is a palindrome.
#include <iostream>
#include <vector>
#include <string>

int main()
{
    std::string word;
    std::cout << "Enter word to check palindrome: ";
    std::cin >> word;
    int len = word.length();
    int count = 0;
    for (int i = 0; i < (len / 2) - 1; i++)
    {
        if (word[i] != word[(len - i - 1)])
        {
            std::cout << "not palindrome: ";
            count++;
            break;
        }
    }
    if (count == 0)
        std::cout << "pallindrome";

    return 0;
}