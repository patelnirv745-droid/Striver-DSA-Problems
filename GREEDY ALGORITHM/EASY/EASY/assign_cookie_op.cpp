#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int childIndex = 0;
        int cookieIndex = 0;
        int satisfiedChildren = 0;

        while (childIndex < g.size() && cookieIndex < s.size()) {
            if (s[cookieIndex] >= g[childIndex]) {
                satisfiedChildren++;
                childIndex++;
                cookieIndex++;
            } 
            else {
                cookieIndex++;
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