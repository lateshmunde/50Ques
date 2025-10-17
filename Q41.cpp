// Define a structure Student with name, roll number, and marks, and print the details.

#include <iostream>
#include <string>

struct Student
{
    std::string name;
    int rollNo;
    float marks;
};

int main()
{
    Student s1;

    std::cout << "Enter name: ";
    std::cin >> s1.name;
    std::cout << "Enter roll number: ";
    std::cin >> s1.rollNo;
    std::cout << "Enter marks: ";
    std::cin >> s1.marks;

    std::cout << "Name: " << s1.name << std::endl;
    std::cout << "Roll Number: " << s1.rollNo << std::endl;
    std::cout << "Marks: " << s1.marks << std::endl;
    return 0;
}
