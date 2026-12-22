class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int>subset;
        dfs(res,subset,nums,target,0);
        return res;
    }
    void dfs(vector<vector<int>> &res, vector<int> &subset,vector<int>& nums,int target,int i){
if(target==0){
    res.push_back(subset);
    return;
}

        if(target <0 || i>=nums.size()){
            
            return;
        }
        subset.push_back(nums[i]);
        dfs(res,subset,nums,target-nums[i],i);
        subset.pop_back();
        dfs(res,subset,nums,target,i+1);

    }
};
