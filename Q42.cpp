// Create a class Rectangle with functions to calculate area and perimeter.

#include <iostream>
#include <string>

class Rectangle
{
public:
    float length;
    float width;

    Rectangle() {};
    ~Rectangle() {};

    float area()
    {
        return length * width;
    }

    float perimeter()
    {
        return 2 * (length + width);
    }
};

int main()
{

    Rectangle r;
    std::cout << "Enter length : ";
    std::cin >> r.length;
    std::cout << "Enter width : ";
    std::cin >> r.width;

    std::cout << "Area : " << r.area() << std::endl;
    std::cout << "Perimeter : " << r.perimeter();
    return 0;
}