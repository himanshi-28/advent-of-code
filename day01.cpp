#include <iostream>
#include <vector>
#include <map>
#include <queue>
#include <functional>
#include <utility>

using namespace std;

long long solve(vector<int>& input) {
    map<int, int> mp;

    
    for (auto it : input) {
        mp[it]++;
    }

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    for (auto it : mp) {
        int element = it.first;
        int frequency = it.second;

        pq.push({frequency, element});

        if (pq.size() > 3) {
            pq.pop();
        }
    }

    long long res = 1;

    while (!pq.empty()) {
        res *= pq.top().second;
        pq.pop();
    }

    return res;
}

int main() {
    vector<int> input = {
        //input
    };

    cout << solve(input) << endl;

    return 0;
}