// Write a program that reads from the user the x and n for the sum of powers as in the formula:
#include <iostream>
#include <cmath>


double my_pow(double base, int exp)
{
    double res = 1.0;
    if (exp >= 0)
    {
        for(int i = 0; i < exp; ++i)
        {
            res = res * base;
        }
    }
    else
    {
        for(int i = 0; i < std::abs(exp); ++i)
        {
            res = res * (1/base);
        }
    }

    return res;
}

double my_sum(double x, int n)
{
    double result = 0.0;
    
    for (int i = 0; i <= n; ++i)
    {
        result = result + my_pow(x, i);
    }

    return result;
}


int main()
{
    double a;
    int b;
    
    std::cout << "Please, enter x and n: " << std::endl;
    std::cin >> a;
    std::cin >> b;

    double result1 = my_sum(a, b);
    std::cout << "The sum: " << result1 << std::endl;
}