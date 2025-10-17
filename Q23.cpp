// Reverse an array in place.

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
    std::cout << "original array :  ";
    for (int i = 0; i < size; i++) // To print elements of array(vector)
    {

        std::cout << arr[i] << " ";
    }

    std::vector<int> reverse;
    for (int i = (size - 1); i >= 0; i--) // reverse in new array
    {
        reverse.push_back(arr[i]);
    }
    std::cout << "\n"
              << "reversed array :  ";
    for (int i = 0; i < size; i++) // To print elements of array(vector)
    {

        std::cout << reverse[i] << " ";
    }

    return 0;
}