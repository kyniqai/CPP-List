// This is file number 8
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Range-based for loop (C++11+)
    std::cout << "Elements: ";
    for (int elem : vec)
    {
        std::cout << elem << " "; // Result: 10 20 30
    }
    std::cout << std::endl;
    return 0;
}