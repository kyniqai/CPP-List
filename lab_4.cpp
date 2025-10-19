// This is file number 4
// Check if empty list

#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec;
    // Check empty (Python: bool(lst) or len(lst) == 0)
    std::cout << "Is vector empty? " << (vec.empty() ? "Yes" : "No") << std::endl; // Result: Yes
    return 0;
}