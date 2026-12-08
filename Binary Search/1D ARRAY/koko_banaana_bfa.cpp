#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
   
    bool canFinish(vector<int>& piles, int speed, int h) {
        long long hours = 0;

        for (int pile : piles) {
            hours += (pile + speed - 1) / speed;

            if (hours > h) {
                return false;
            }
        }

        // The speed works only when all piles finish within h hours.
        return hours <= h;
    }

public:
    /*
    Finds the minimum eating speed by trying
    every possible speed one by one.
    */
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxPile = *max_element(piles.begin(), piles.end());

        for (int speed = 1; speed <= maxPile; speed++) {
            // The first working speed is the answer
            // because speeds are checked from small to large.
            if (canFinish(piles, speed, h)) {
                return speed;
            }
        }

        return maxPile;
    }
};

// Driver code starts
int main() {
    vector<int> piles = {3, 6, 7, 11};
    int h = 8;

    Solution obj;
    cout << obj.minEatingSpeed(piles, h) << endl;

    return 0;
}