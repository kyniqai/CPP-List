// This is file number 10
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20};
    // Append to end (amortized O(1))
    vec.push_back(30);
    std::cout << "Size after append: " << vec.size() << std::endl; // Result: 3
    return 0;
}

// CRUD
// Create Read Update Delete