// This is file number 11
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20};
    std::vector<int> other = {30, 40};
    // Extend by inserting range (Python extend appends iterable)
    vec.insert(vec.end(), other.begin(), other.end());
    std::cout << "Size after extend: " << vec.size() << std::endl; // Result: 4
    return 0;
}