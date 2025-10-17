// Search for an element in an array using linear search.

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

    int num;
    std::cout << "Enter number in array to find : ";
    std::cin >> num;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == num)
        {
            std::cout << num << " exists in array at index : " << i;
            break;
        }
    }

    return 0;
}