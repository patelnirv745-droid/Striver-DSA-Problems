/*
class Solution {
public:
    string removeKdigits(string nums, int k) {

        string st;

        for(char digit : nums) {

            while(!st.empty() && k > 0 && st.back() > digit) {
                st.pop_back();
                k--;
            }

            st.push_back(digit);
        }

        // If k is still remaining,
        // remove digits from the end
        while(k > 0) {
            st.pop_back();
            k--;
        }

        // Remove leading zeroes
        int i = 0;

        while(i < st.size() && st[i] == '0') {
            i++;
        }

        string ans = st.substr(i);

        if(ans.empty())
            return "0";

        return ans;
    }
};
*/