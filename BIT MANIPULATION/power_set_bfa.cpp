/*class Solution {
public:
    vector<vector<int>> ans;

    void solve(int i, vector<int>& nums, vector<int>& temp) {
        if (i == nums.size()) {
            ans.push_back(temp);
            return;
        }

        // Don't take nums[i]
        solve(i + 1, nums, temp);

        // Take nums[i]
        temp.push_back(nums[i]);
        solve(i + 1, nums, temp);

        // Backtrack
        temp.pop_back();
    }

    vector<vector<int>> powerSet(vector<int>& nums) {
        vector<int> temp;
        solve(0, nums, temp);
        return ans;
    }
};
*/