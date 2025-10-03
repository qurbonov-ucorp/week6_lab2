#include <iostream>
using namespace std;

string convertMillis(long millis) {
    long totalSeconds = millis / 1000;
    long seconds = totalSeconds % 60;
    long minutes = (totalSeconds / 60) % 60;
    long hours = totalSeconds / 3600;

    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}

int main() {
    long millis;
    cout << "Enter milliseconds: ";
    cin >> millis;

    cout << convertMillis(millis) << endl;
    return 0;
}