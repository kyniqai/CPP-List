// This is file number 13
#include <iostream>
#include <vector>
#include <algorithm> // For std::find

int main()
{
    std::vector<int> vec = {10, 20, 10};
    // Find and erase first occurrence (Python removes first match)
    auto it = std::find(vec.begin(), vec.end(), 10);
    if (it != vec.end())
        vec.erase(it);
    std::cout << "Size after remove: " << vec.size() << std::endl; // Result: 2
    return 0;
}