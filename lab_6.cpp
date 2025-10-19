#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Safe access (throws std::out_of_range if invalid; like Python IndexError)
    std::cout << "Safe element at index 1: " << vec.at(111) << std::endl; // Result: 20
    return 0;
}

// Boundary Check