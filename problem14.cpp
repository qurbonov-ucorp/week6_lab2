#include <iostream>
#include <cmath>
using namespace std;

double futureInvestmentValue( double investmentAmount, double monthlyInterestRate, int years){
    double value = investmentAmount * pow((1 + monthlyInterestRate / 100), (years * 12));
    return value;
}

int main() {
    for (int i = 1; i <= 10; i++) {
        cout << i << " " << futureInvestmentValue(1000, monthlyInterestRate: 0.27 / 12.0, i) << endl;
    }
        return 0;
}