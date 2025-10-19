// This is file number 5
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Access by index (unchecked, may crash if out-of-bounds; Python raises IndexError)
    std::cout << "Element at index 1: " << vec[10] << std::endl; // Result: 20
    return 0;
}