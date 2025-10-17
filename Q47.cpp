// Implement a base class Shape and derived classes Circle and Rectangle to compute areas.

#include <iostream>
#include <string>

class Shape
{
public:
    Shape() {};
    ~Shape() {};

    float area();
};

class Circle : Shape
{
public:
    float radius;

    Circle() {};
    ~Circle() {};

    float area()
    {
        return 3.14 * radius * radius;
    }
};

class Rectangle : Shape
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
};

int main()
{

    Circle c;

    std::cout << "Enter radius of circle : ";
    std::cin >> c.radius;
    std::cout << "Area of circle : " << c.area() << std::endl;

    Rectangle r;
    std::cout << "Enter length of rectangle : ";
    std::cin >> r.length;
    std::cout << "Enter width of rectangle : ";
    std::cin >> r.width;
    std::cout << "Area of rectangle : " << r.area() << std::endl;

    return 0;
}