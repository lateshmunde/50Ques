// Print the multiplication table of a given number.
#include <iostream>

int main()
{
    int num, table;
    std::cout << "Enter number  : ";
    std::cin >> num;

    table = 1;

    for (int i = 1; i < 11; i++)
    {
        table = num * i;
        std::cout << num << " * " << i << " = " << table << std::endl;
    }
    return 0;
}
