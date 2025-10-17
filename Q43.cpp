// Create a class Circle that takes radius and returns area.

#include <iostream>
#include <string>

class Circle
{
public:
    float radius;

    Circle() {};
    ~Circle() {};

    float area()
    {
        return 3.14 * radius * radius;
    }

    float perimeter()
    {
        return 2 * 3.14 * radius;
    }
};

int main()
{

    Circle c;
    std::cout << "Enter radius : ";
    std::cin >> c.radius;

    std::cout << "Area : " << c.area() << std::endl;
    std::cout << "Perimeter : " << c.perimeter();
    return 0;
}