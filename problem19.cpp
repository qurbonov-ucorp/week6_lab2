#include <iostream>
using namespace std;

void displaySortedNumber(double a, double b, double c) {
    if (a > b) swap(a, b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);
    cout << a << ", " << b << ", " << c << endl;
}

int main() {
    double x, y, z;
    cin >> x >> y >> z;
    displaySortedNumber(x, y, z);
    return 0;
}