#include <iostream>
#include <vector>
#include <cmath>

int min_vector_element(const std::vector<double>& vin)
{

    int min_value = vin[0];
    int index = -1; 

    for(int i = 0; i < vin.size(); i++)
    {
      if (min_value > vin[i])
      {
        min_value = vin[i];
        index = i;
      }  
    }

    return index;

}

int main(){
    std::vector<double> v{3, 0.5, -1, 40, 15, 33, -2};

    std::cout << min_vector_element(v) << std::endl;

}