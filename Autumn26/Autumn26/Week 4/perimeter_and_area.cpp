#include <iostream>

using namespace std;

void perimeter(double x, double y, double& perimeter, double& area)
{
    perimeter = 2 * (x + y);
    area = x * y;
}

int main()
{
    double a, b, p, ar;

    cout << "Enter sides: " << endl;
    cin >> a >> b;

    perimeter(a, b, p, ar);

    cout << "Perimeter: " << p << endl;
    cout << "Area: " << ar << endl;
}