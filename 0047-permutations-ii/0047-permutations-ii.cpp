class Solution {
public:
    void solve(vector<int>& nums, int index, vector<vector<int>>& ans) {

        if (index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for (int i = index; i < nums.size(); i++) {

            // Skip duplicate choices
            bool duplicate = false;

            for (int j = index; j < i; j++) {
                if (nums[j] == nums[i]) {
                    duplicate = true;
                    break;
                }
            }

            if (duplicate) {
                continue;
            }

            swap(nums[index], nums[i]);

            solve(nums, index + 1, ans);

            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        vector<vector<int>> ans;

        solve(nums, 0, ans);

        return ans;
    }
};