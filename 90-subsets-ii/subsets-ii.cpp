class Solution {
public:
    void helper(vector<int>& nums, int i, vector<int>& ds,
                vector<vector<int>>& ans) {

        ans.push_back(ds);

        for(int j = i; j < nums.size(); j++) {

            // Skip duplicates at the same recursion level
            if(j > i && nums[j] == nums[j-1])
                continue;

            ds.push_back(nums[j]);

            helper(nums, j + 1, ds, ans);

            // Backtracking
            ds.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> ds;

        helper(nums, 0, ds, ans);

        return ans;
    }
};