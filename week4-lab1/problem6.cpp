#include <iostream>
#include <cmath>
#include <math.h>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;

    double discriminant = b*b - 4*a*c;

    if (discriminant > 0) {
        double root1 = (-b + sqrt(discriminant)) / (2*a);
        double root2 = (-b - sqrt(discriminant)) / (2*a);
        cout << "x1 = " << root1 << endl;
        cout << "x2 = " << root2 << endl;
    }
    else if (discriminant == 0) {
        double root = -b / (2*a);
        cout << "x1 = x2 = " << root << endl;
    } else
        cout << "No solution" << endl;

    return 0;
}
