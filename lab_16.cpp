// This is file number 16
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Erase at index (like del)
    vec.erase(vec.begin() + 1);
    std::cout << "Size after delete: " << vec.size() << std::endl; // Result: 2
    return 0;
}