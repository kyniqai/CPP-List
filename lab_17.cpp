// This is file number 17
#include <iostream>
#include <vector>
#include <algorithm> // For std::find

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Find index (returns size_t; Python raises ValueError if not found)
    auto it = std::find(vec.begin(), vec.end(), 20);
    size_t index = (it != vec.end()) ? std::distance(vec.begin(), it) : -1;
    std::cout << "Index of 20: " << index << std::endl; // Result: 1
    return 0;
}