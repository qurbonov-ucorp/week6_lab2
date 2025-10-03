#include <iostream>
#include <ctime>
using namespace std;

int main() {
    time_t now = time(0);
    tm *ltm = localtime(&now);

    cout << ltm->tm_mon + 1 << " "
         << ltm->tm_mday << ", "
         << 1900 + ltm->tm_year << " "
         << ltm->tm_hour << ":"
         << ltm->tm_min << ":"
         << ltm->tm_sec << endl;

    return 0;
}