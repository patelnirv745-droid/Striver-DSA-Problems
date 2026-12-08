/*#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int celebrity(vector<vector<int>>& M, int n) {

        stack<int> st;

        // Put everyone into the stack
        for (int i = 0; i < n; i++) {
            st.push(i);
        }

        // Eliminate people
        while (st.size() > 1) {

            int a = st.top();
            st.pop();

            int b = st.top();
            st.pop();

            if (M[a][b] == 1) {
                // a knows b -> a cannot be celebrity
                st.push(b);
            }
            else {
                // a does not know b -> b cannot be celebrity
                st.push(a);
            }
        }

        // Possible celebrity
        int candidate = st.top();

        // Verify candidate
        for (int i = 0; i < n; i++) {

            if (i == candidate)
                continue;

            // Celebrity should know nobody
            if (M[candidate][i] == 1)
                return -1;

            // Everyone should know celebrity
            if (M[i][candidate] == 0)
                return -1;
        }

        return candidate;
    }
};*/