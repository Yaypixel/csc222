#include <iostream>
#include <string>

using namespace std;

struct Time {
    int hour, minute;
    double second;

    Time();
    Time(int, int, double);
    Time(double);

    void increment(double);

    string to_string() const;

};
