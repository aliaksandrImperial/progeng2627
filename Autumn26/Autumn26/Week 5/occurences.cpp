#include <iostream>
#include <vector>

int main(){
    std::vector<int> v;
    int n;
    int temp;
    int s;
    int count = 0;
    std::vector<int> ind;
    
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
        if(v[i] == s)
        {
            count = count + 1;
            std::cout << "Index:" << i << std::endl;
        }
    }
    std::cout << "Count " << count << std::endl;
}