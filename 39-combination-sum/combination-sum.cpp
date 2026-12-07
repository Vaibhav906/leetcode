class Solution {
public:
    void helper(vector<int>& candidates, int target, int n ,int i , int s, vector<int> &ds,vector<vector<int>> &ans){
        if(s==target ){
            ans.push_back(ds);
            return ;

        }
        else if(s>target ){
            return ;
        }
        for(int j=i ; j<n;j++){
            s+=candidates[j];
            ds.push_back(candidates[j]);
            helper(candidates,target,n ,j, s ,ds,ans);
            s-=candidates[j];
            ds.pop_back();

        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        helper(candidates, target, candidates.size(), 0, 0, ds, ans);
        return ans;

        
    }
};