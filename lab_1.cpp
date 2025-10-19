#include <iostream>
#include <vector>

int main()
{
    // Create an empty vector (homogeneous, type-specified; Python is dynamic/heterogeneous)
    std::vector<int> vec;
    // Output size to see result (Python: len(lst))
    std::cout << "Size of empty vector: " << vec.size() << std::endl; // Result: 0
    return 0;
}