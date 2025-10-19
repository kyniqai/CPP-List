// This is file number 12
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 30};
    // Insert at index (O(n) due to shifts)
    vec.insert(vec.begin() + 1, 20);
    std::cout << "Size after insert: " << vec.size() << std::endl; // Result: 3
    return 0;
}