// Find the largest element in an array.

#include <iostream>
#include <vector>

int main()
{
    int size, element;
    std::cout << "Enter number of elements in array(size of array) : ";
    std::cin >> size;

    std::vector<int> arr;

    for (int i = 0; i < size; i++) //// To get elements of array(vector) from user
    {
        std::cout << "Enter element " << i + 1 << " : ";
        std::cin >> element;
        arr.push_back(element);
    }

    // for (int i = 0; i < size; i++) // To print elements of array(vector)
    // {
    //     std::cout << arr[i] << " ";
    // }

    int largest = arr[0];
    for (int i = 0; i < size; i++) // largest element in array
    {
        if (largest > arr[i])
            continue;
        else
            largest = arr[i];
    }

    std::cout << "largest element of array : " << largest;

    return 0;
}