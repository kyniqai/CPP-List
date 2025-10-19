// This is file number 2
#include <iostream>
#include <vector>

int main()
{
    // Create with initializer list (C++11+; all elements same type)
    std::vector<int> vec = {1, 2, 3};
    // Output size to verify
    std::cout << "Size of initialized vector: " << vec.size() << std::endl; // Result: 3
    return 0;
}