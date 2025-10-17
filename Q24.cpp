// Count the number of even and odd elements in an array.

#include <iostream>
#include <vector>

int main()
{
    int size, element;
    std::cout << "Enter number of elements in array(size of array) : ";
    std::cin >> size;

    std::vector<int> arr;

    for (int i = 0; i < size; i++) // To get elements of array(vector) from user
    {
        std::cout << "Enter element " << i + 1 << " : ";
        std::cin >> element;
        arr.push_back(element);
    }

    int countEven, countOdd;
    countEven = 0;
    countOdd = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
            countEven++;
        else
            countOdd++;
    }

    std::cout << "number of even elements in array : " << countEven;

    std::cout << "\n number of odd elements in array : " << countOdd;

    return 0;
}