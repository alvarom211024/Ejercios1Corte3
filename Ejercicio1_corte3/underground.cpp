#include <iostream>
#include <unordered_map>
using namespace std;

class UndergroundSystem {
    unordered_map<int, pair<string,int>> checkInData;
    unordered_map<string, pair<int,int>> travelData;

public:
    void checkIn(int id, string stationName, int t) {
        checkInData[id] = {stationName, t};
    }

    void checkOut(int id, string stationName, int t) {
        auto data = checkInData[id];
        string key = data.first + "-" + stationName;

        int duration = t - data.second;
        travelData[key].first += duration;
        travelData[key].second += 1;

        checkInData.erase(id);
    }

    double getAverageTime(string start, string end) {
        auto data = travelData[start + "-" + end];
        return (double)data.first / data.second;
    }
};

int main() {
    UndergroundSystem u;

    u.checkIn(1, "A", 3);
    u.checkOut(1, "B", 8);

    cout << "Promedio: " << u.getAverageTime("A", "B") << endl;

    return 0;
}