// This is file number 14
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Pop back (removes and can return if needed)
    vec.pop_back();
    std::cout << "Size after pop last: " << vec.size() << std::endl; // Result: 2
    return 0;
}