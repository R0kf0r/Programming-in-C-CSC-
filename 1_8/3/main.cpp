#include <iostream>
#include <vector>

int main()
{
    int n;
    std::cin >> n;
    
    std::vector<int> sums;
    for (int i = 0; i < n; i++) {
        int a;
        int b;
        std::cin >> a >> b;
        sums.push_back(a+b);
    }
    
    for (int i = 0; i < n; i++) {
        std::cout << sums[i] << std::endl;
    }
 
    return 0;
}