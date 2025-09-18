#include <iostream>
using namespace std;

int main() {
    float a1, b1;
    cout << "Enter weight and price for package 1: ";
    cin >> a1 >> b1;

    float a2, b2;
    cout << "Enter weight and price for package 2: ";
    cin >> a2 >> b2;

    float price1 = b1 / a1;
    float price2 = b2 / a2;

    if (price1 > price2) {
        cout << "Package 2 has a better price" << endl;
    } else if (price1 < price2) {
        cout << "Package 1 has a better price" << endl;
    } else {
        cout << "The prices are the same" << endl;
    }

    return 0;
}
