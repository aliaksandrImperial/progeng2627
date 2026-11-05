#include <iostream>
#include <vector>
#include <cmath>

int search_vector(int n, const std::vector<int>& vin)
{

    for(int i = 0; i < vin.size(); i++)
    {
      if (vin[i] == n)
      {
        return i;
      }  
    }

    return -1;

}

int main(){
    std::vector<int> v{3, -1, 40, 15, 33, -2};
    double num;

    std::cout << "Enter number to find:" << std::endl;
    std::cin >> num;

    std::cout << search_vector(num, v) << std::endl;

}