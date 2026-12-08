#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
   
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        vector<bool> used(s.size(), false);
        int satisfiedChildren = 0;

        for (int childIndex = 0; childIndex < g.size(); childIndex++) {
            for (int cookieIndex = 0; cookieIndex < s.size(); cookieIndex++) {
                if (!used[cookieIndex] && s[cookieIndex] >= g[childIndex]) {
                    used[cookieIndex] = true;
                    satisfiedChildren++;
                    break;
                }
            }
        }
        return satisfiedChildren;
    }
};

int main() {
    vector<int> g = {1, 2, 3};
    vector<int> s = {1, 1};

    Solution sol;
    cout << sol.findContentChildren(g, s) << endl;

    return 0;
}