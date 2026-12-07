class Solution {
public:
    void helper(vector<int>& candidates, int target, int i,
                vector<int>& ds, vector<vector<int>>& ans) {

        if(target == 0) {
            ans.push_back(ds);
            return;
        }

        for(int j = i; j < candidates.size(); j++) {

            // Skip duplicates
            if(j > i && candidates[j] == candidates[j-1])
                continue;

            // Early pruning
            if(candidates[j] > target)
                break;

            ds.push_back(candidates[j]);

            helper(candidates, target - candidates[j], j + 1, ds, ans);

            ds.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> ds;

        helper(candidates, target, 0, ds, ans);

        return ans;
    }
};