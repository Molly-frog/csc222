#include "time.h"
#include <iostream>
using namespace std;

struct Time {
    int hour;
    int minute;
    double second;
};


Time currentTime(int h, int m, double s) {
    Time time;
    
    std::cout << "WIth the double" << endl;

    time.hour = h;
    time.minute = m;
    time.second = s;

    return time;
}

Time currentTime(int h, int m, int s) {
    Time time;
    
    std::cout << "Without the double" << endl;

    time.hour = h;
    time.minute = m;
    time.second = s;

    return time;
}


int main() {
    currentTime(1, 2, 4);
    currentTime(1, 2, 4.4);
}