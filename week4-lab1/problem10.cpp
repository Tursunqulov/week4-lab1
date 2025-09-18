#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;

    double the_distance = sqrt(((x*x)+(y*y)));

    if (the_distance < 10) {
        cout << "Point (" <<x << "," << y << ")" << " is in the circle" << endl;
    } else if (the_distance == 10) {
        cout << "Point (" << x << "," << y << ")" << " is in the border of the circle" << endl;
    } else
        cout << "Point (" << x << "," << y << ")" << " is not in the circle" << endl;


    return 0;
}