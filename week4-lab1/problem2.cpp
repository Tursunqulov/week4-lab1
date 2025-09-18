#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;
    if (x  >= 0) {
        if (x % 2 == 0) {
            cout << "The number is even and positive" << endl;
        } else
            cout << "The number is odd and positive" << endl;
    } else {
        if (x % 2 == 0) {
            cout << "The numver is even and negative" << endl;
        } else
            cout << "The number is odd and negative" << endl;
    }

    return 0;
}