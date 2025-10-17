// Implement a class with both parameterized and default constructors to initialize values.
#include <iostream>
#include <string>

class Rectangle
{
public:
    float length;
    float width;
    Rectangle() {};                                                        // default constructor
    Rectangle(float length, float width) : length(length), width(width) {} // parameterized constructors

    ~Rectangle() {};

    float area()
    {
        return length * width;
    }
};

int main()
{

    Rectangle r;
    std::cout << "Enter length : ";
    std::cin >> r.length;
    std::cout << "Enter width : ";
    std::cin >> r.width;

    Rectangle r(r.length, r.width); // initializing the object "r"

    std::cout << "Area : " << r.area() << std::endl;
    return 0;
    return 0;
}