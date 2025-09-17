#include <bits/stdc++.h>
#define Shelter main

using namespace std;

class Time {
    private:
        int second;
        int minute;
        int hour;
    public:
        Time() { second = 0, minute = 0, hour = 0; }
        Time(int s, int m, int h) { second = s; minute = m; hour = h; }
        ~Time() {}

        void display();
        void setSecond(int s);
        void setMinute(int m);
        void setHour(int h);
        int getSecond();
        int getMinute();
        int getHour();
};

void Time::display() {
    if (second < 10) cout << '0' << second << ':';
    if (minute < 10) cout << '0' << minute << ':';
    if (hour < 10) cout << '0' << hour;
}

void Time::setSecond(int s) {
    this->second = s;
}

void Time::setMinute(int m) {
    this->minute = m;
}

void Time::setHour(int h) {
    this->hour = h;
}

int Time::getSecond() {
    return this->second;
}

int Time::getMinute() {
    return this->minute;
}

int Time::getHour() {
    return this->hour;
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    Time now;
    now.setMinute(4);
    now.setHour(3);

    int hNow = now.getHour();
    cout << "Hour: " << hNow << "\n";

    now.display();
}