#include <iostream>
#include <unordered_map>
#include <set>
using namespace std;

class AuctionSystem {
    unordered_map<int, set<pair<int,int>>> items;
    unordered_map<int, unordered_map<int,int>> bids;

public:
    void addBid(int userId, int itemId, int amount) {
        if(bids[itemId].count(userId)) {
            int old = bids[itemId][userId];
            items[itemId].erase({old, userId});
        }
        bids[itemId][userId] = amount;
        items[itemId].insert({amount, userId});
    }

    void updateBid(int userId, int itemId, int newAmount) {
        int old = bids[itemId][userId];
        items[itemId].erase({old, userId});
        bids[itemId][userId] = newAmount;
        items[itemId].insert({newAmount, userId});
    }

    void removeBid(int userId, int itemId) {
        int val = bids[itemId][userId];
        items[itemId].erase({val, userId});
        bids[itemId].erase(userId);
    }

    int getHighestBidder(int itemId) {
        if(items[itemId].empty()) return -1;
        return prev(items[itemId].end())->second;
    }
};

int main() {
    AuctionSystem a;

    a.addBid(1, 7, 5);
    a.addBid(2, 7, 6);

    cout << "Mayor: " << a.getHighestBidder(7) << endl;

    return 0;
}