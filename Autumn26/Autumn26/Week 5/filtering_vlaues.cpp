#include <iostream>
#include <vector>

int main(){
    std::vector<int> v;
    int n;
    int temp;
    int s;
    
    std::cout << "Provide n" << std::endl;
    std::cin >> n;

    for(int i = 0; i < n; ++i)
    {
        std::cout << "Provide vector value" << std::endl;
        std::cin >> temp;
        v.push_back(temp);
    }

    std::cout << "Provide s" << std::endl;
    std::cin >> s;

    for(int i = 0; i < n; ++i)
    {
        if(v[i] < s)
        {
            std::cout << v[i] << std::endl;
        }
    }
}