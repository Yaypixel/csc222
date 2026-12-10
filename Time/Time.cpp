#include <iostream>
#include <string>
#include "Time.h"

using namespace std;

Time::Time() {
    hour = 0;
    second = 0.0;
    minute = 0;
}

Time::Time(double secs) {
    hour = int(secs / 3600.0);
    secs -= hour * 3600.0;
    minute = int(secs/60.0);
    secs -= minute * 60;
    second = secs;
}

string Time::to_string() const {
    int sec_int = static_cast<int>(second);

    string min_string = minute < 10 ? "0" + std::to_string(minute) : std::to_string(minute);
    string sec_string = sec_int < 10 ? "0" + std::to_string(sec_int) : std::to_string(sec_int);

    return std::to_string(hour) + ":" + min_string + ":" + sec_string;
}

