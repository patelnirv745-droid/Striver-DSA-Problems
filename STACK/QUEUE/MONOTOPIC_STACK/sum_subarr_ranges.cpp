/*
class Solution {
public:

    long long sumSubarrayMins(vector<int>& nums) {

        int n = nums.size();
        long long sum = 0;

        vector<int> left(n);
        vector<int> right(n);

        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            if(st.empty())
                left[i] = i + 1;
            else
                left[i] = i - st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            if(st.empty())
                right[i] = n - i;
            else
                right[i] = st.top() - i;

            st.push(i);
        }

        for(int i = 0; i < n; i++) {
            sum += (long long)nums[i] * left[i] * right[i];
        }

        return sum;
    }


    long long sumSubarrayMaxs(vector<int>& nums) {

        int n = nums.size();
        long long sum = 0;

        vector<int> left(n);
        vector<int> right(n);

        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            if(st.empty())
                left[i] = i + 1;
            else
                left[i] = i - st.top();

            st.push(i);
        }

        while(!st.empty())
            st.pop();

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            if(st.empty())
                right[i] = n - i;
            else
                right[i] = st.top() - i;

            st.push(i);
        }

        for(int i = 0; i < n; i++) {
            sum += (long long)nums[i] * left[i] * right[i];
        }

        return sum;
    }


    long long subArrayRanges(vector<int>& nums) {

        long long maximumSum = sumSubarrayMaxs(nums);
        long long minimumSum = sumSubarrayMins(nums);

        return maximumSum - minimumSum;
    }
};
*/