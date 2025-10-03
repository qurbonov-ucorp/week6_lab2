#include <iostream>
#include <cmath>
using namespace std;

const double pi = 3.1415;
const double e = 2.7182;

double seriesA(int n) {
    double sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += pi * pi - i;
    }
    return sum;
}

double seriesB(int n) {
    double product = 1;
    for (int i = 1; i <= n; ++i) {
        product *= (pi / 2) * i * e;
    }
    return product;
}

