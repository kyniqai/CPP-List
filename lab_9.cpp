// This is file number 9
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec = {10, 20, 30};
    // Use iterators for traversal (allows modification during loop)
    std::cout << "Elements via iterators: ";
    for (auto it = vec.begin(); it != vec.end(); ++it)
    {
        std::cout << *it << " "; // Result: 10 20 30
    }
    std::cout << std::endl;
    return 0;
}