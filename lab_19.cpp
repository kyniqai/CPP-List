// This is file number 19
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec1 = {10, 20};
    std::vector<int> vec2 = {30, 40};
    // Concatenate (create new or insert into one)
    std::vector<int> concat = vec1;
    concat.insert(concat.end(), vec2.begin(), vec2.end());
    std::cout << "Size after concat: " << concat.size() << std::endl; // Result: 4
    return 0;
}