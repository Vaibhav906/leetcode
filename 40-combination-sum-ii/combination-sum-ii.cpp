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
            if(j > i && candidates[j] == candidates[j-1]) {
                continue;
            }
            s+=candidates[j];
            ds.push_back(candidates[j]);
            helper(candidates,target,n ,j+1, s ,ds,ans);
            s-=candidates[j];
            ds.pop_back();

        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        sort(candidates.begin(), candidates.end());
        helper(candidates, target, candidates.size(), 0, 0, ds, ans);
        return ans;

        
    }
};