#include <iostream>

double max_of_two(double a, double b)
{
    if (a > b)
    {
        return a;
    }
    if (a < b)
    {
        return b;
    }
    else
    {
        return 0.0;
    }
}

double max_of_three(double a, double b, double c)
{
    if (a > b && a > c)
    {
        return a;
    }
    if (b > a && b > c)
    {
        return b;
    }
    if (c > a && c > b)
    {
        return c;
    }
    else
    {
        return 0.0;
    }
}

int main()
{
    double n1;
    double n2;
    double n3;
    
    std::cout << "Please, enter n1, n2, n3 (n1 & n2 for max of two, and all for max of 3): " << std::endl;
    std::cin >> n1;
    std::cin >> n2;
    std::cin >> n3;

    double result1 = max_of_two(n1, n2);
    double result2 = max_of_three(n1, n2, n3);
    std::cout << "Max of two " << result1 << "; Max of three " << result2 << std::endl;
}