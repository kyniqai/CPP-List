// This is file number 18
#include <iostream>
#include <vector>
#include <algorithm> // For std::count

int main()
{
    std::vector<int> vec = {10, 20, 10};
    // Count (O(n))
    int cnt = std::count(vec.begin(), vec.end(), 10);
    std::cout << "Count of 10: " << cnt << std::endl; // Result: 2
    return 0;
}