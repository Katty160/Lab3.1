#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x, y, A, B;

    cout << "Enter x :";
    cin >> x;

    A = 2 * x - 13.5;

    if (x < -1) {
        B = sin(x) / (1 + pow(cos(x), 2));
    }
    else if (x >= -1 && x <= 1) {
        B = pow(cos(x), 2) * pow(sin(x), 2) + 1;
    }
    else
    {
        B = log10(x + 0.4);
    }

    
    y = A - B;
    cout << "y = " << y << endl;

    return 0;
}