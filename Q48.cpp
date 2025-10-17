// Demonstrate function overloading by creating multiple add() functions.

#include <iostream>

int add(int a, int b)
{
    return a + b;
}

int add(int a, int b, int c)
{
    return a + b + c;
}

float add(float a, float b)
{
    return a + b;
}

std::string add(std::string a, std::string b)
{
    return a + b;
}

int main()
{
    int num1, num2, num3;
    float n1, n2;
    std::string s1, s2;
    std::cout << "Enter 3 integers : ";
    std::cin >> num1 >> num2 >> num3;
    std::cout << "Enter 2 floats : ";
    std::cin >> n1 >> n2;
    std::cout << "Enter 2 strings : ";
    std::cin >> s1 >> s2;

    std::cout << "sum 3 integers  : " << add(num1, num2, num3) << std::endl;
    std::cout << "sum 2 integers  : " << add(num1, num2) << std::endl;
    std::cout << "sum 2 floats  : " << add(n1, n2) << std::endl;
    std::cout << "sum 2 strings  : " << add(s1, s2) << std::endl;

    return 0;
}