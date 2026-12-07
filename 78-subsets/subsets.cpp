class Solution {
public:
    void helper(vector<int>& nums, int i,vector<int> &ds, vector<vector<int>> &ans ){
        if(i==nums.size()){
            ans.push_back(ds);
            return ;
        }
        ds.push_back(nums[i]);
        helper(nums,i+1,ds,ans);
        ds.pop_back();
        helper(nums, i + 1, ds, ans);


    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ds;
        vector<vector<int>> ans ;
        helper(nums, 0, ds, ans);
        return ans;
        
    }
};