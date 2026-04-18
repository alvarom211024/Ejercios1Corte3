#include <iostream>
#include <string>
using namespace std;

class Clock {
    int minutes;

public:
    Clock(int h, int m) {
        minutes = (h*60 + m) % (24*60);
        if(minutes < 0) minutes += 24*60;
    }

    string toString() {
        int h = minutes / 60;
        int m = minutes % 60;

        char buffer[6];
        sprintf(buffer, "%02d:%02d", h, m);
        return string(buffer);
    }

    Clock add(int m) {
        return Clock(0, minutes + m);
    }
};

int main() {
    Clock c(10, 30);
    cout << c.toString() << endl;

    c = c.add(40);
    cout << c.toString() << endl;
s
    return 0;
}