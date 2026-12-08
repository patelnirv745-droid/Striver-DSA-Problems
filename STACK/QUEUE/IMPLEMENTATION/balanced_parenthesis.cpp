#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isBalanced(string s) {
        stack<char> st;

        for (char ch : s) {
            if (ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
                continue;
            }

            if (st.empty()) {
                return false;
            }
            char topBracket = st.top();

            if (ch == ')' && topBracket != '(') {
                return false;
            }

            if (ch == '}' && topBracket != '{') {
                return false;
            }

            if (ch == ']' && topBracket != '[') {
                return false;
            }

            st.pop();
        }

        return st.empty();
    }
};

int main() {
    string s = "{[()]}";
    Solution obj;
    cout << (obj.isBalanced(s) ? "true" : "false") << endl;
    return 0;
}