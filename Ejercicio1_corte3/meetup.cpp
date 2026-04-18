#include <iostream>
#include <ctime>
using namespace std;

int teenthThursday(int year, int month) {
    for(int day=13; day<=19; day++) {
        tm t = {};
        t.tm_year = year - 1900;
        t.tm_mon = month - 1;
        t.tm_mday = day;

        mktime(&t);

        if(t.tm_wday == 4) return day; // jueves = 4
    }
    return -1;
}

int main() {
    cout << "Teenth Thursday: " << teenthThursday(2024, 5) << endl;
    return 0;
}