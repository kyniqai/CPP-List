// This is file number 3
// lst = [0] * n

#include <iostream>
#include <vector>

int main()
{
    // Create with size n and default value (Python: [value] * n, but dynamic)
    std::vector<int> vec(5, 0);                                                // Size 5, all 0
    std::cout << "Size of default-filled vector: " << vec.size() << std::endl; // Result: 5
    return 0;
}