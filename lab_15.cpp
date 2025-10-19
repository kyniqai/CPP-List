// This is file number 15
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Clear (sets size to 0, capacity may remain)
    vec.clear();
    std::cout << "Size after clear: " << vec.size() << std::endl; // Result: 0
    return 0;
}