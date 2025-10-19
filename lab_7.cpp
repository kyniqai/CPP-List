// This is file number 7
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Access front (undefined if empty)
    std::cout << "First element: " << vec.front() << std::endl; // Result: 10
    std::cout << "Last element: " << vec.back() << std::endl;   // Result: 30
    return 0;
}