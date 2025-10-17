// Compute the average of elements in an array.

#include <iostream>
#include <vector>

int main()
{
    int size, element;
    float avg, sum;
    std::cout << "Enter number of elements in array(size of array) : ";
    std::cin >> size;

    std::vector<int> arr;

    for (int i = 0; i < size; i++) //// To get elements of array(vector) from user
    {
        std::cout << "Enter element " << i + 1 << " : ";
        std::cin >> element;
        arr.push_back(element);
    }
    sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    std::cout << "sum of  elements in array : " << sum << std::endl;

    avg = sum / size;

    std::cout << "average of  elements in array : " << avg;

    return 0;
}