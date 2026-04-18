#include <iostream>
#include <vector>
using namespace std;

class ATM {
    vector<long long> notes = {0,0,0,0,0};
    vector<int> values = {20,50,100,200,500};

public:
    void deposit(vector<int> b) {
        for(int i=0;i<5;i++) notes[i] += b[i];
    }

    vector<int> withdraw(int amount) {
        vector<int> used(5,0);
        vector<long long> temp = notes;

        for(int i=4;i>=0;i--) {
            long long take = min((long long)amount/values[i], temp[i]);
            amount -= take * values[i];
            used[i] = take;
            temp[i] -= take;
        }

        if(amount != 0) return {-1};

        notes = temp;
        return used;
    }
};

int main() {
    ATM atm;

    atm.deposit({0,0,1,2,1});

    auto res = atm.withdraw(600);

    for(int x : res) cout << x << " ";
    cout << endl;

    return 0;
}