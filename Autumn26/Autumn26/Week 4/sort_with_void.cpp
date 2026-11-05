#include <iostream>

void myswap(double& a, double& b)
{

    double tmp;
    tmp = a;
    a = b;
    b = tmp;

}

void sort_two_numbers(double& s1, double& s2)
{
     if (s2 < s1)
    {
        myswap(s1, s2);
    }
}

void sort_three_numbers(double& a1, double& a2, double& a3)
{
    if (a1 > a2) myswap(a1, a2);
    if (a2 > a3) myswap(a2, a3);
    if (a1 > a2) myswap(a1, a2);

}

int main(){
    double n1, n2, n3;
    std::cout << "please enter two numbers:" << std::endl;
    std::cin >> n1 >> n2;
    sort_two_numbers(n1, n2);
    std::cout << n1 << " " << n2 << std::endl;

    std::cout << "please enter three numbers:" << std::endl;
    std::cin >> n1 >> n2 >> n3;
    sort_three_numbers(n1, n2, n3);
    std::cout << n1 << " " << n2 << " " << n3 << std::endl;

}