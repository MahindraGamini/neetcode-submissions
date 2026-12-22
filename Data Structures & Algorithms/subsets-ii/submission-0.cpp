class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>ans;
        sort(nums.begin(),nums.end());
        int ind;
        dfs(nums,res,ans,0);
        return res;
    }
    void dfs(vector<int>& nums,vector<vector<int>>&res, vector<int>&ans,int i){

        if(i>=nums.size()) {
            res.push_back(ans);
            return;
        }
        ans.push_back(nums[i]);
        dfs(nums,res,ans,i+1);
        ans.pop_back();
        int j=i+1;
        while(j<nums.size() && nums[i]==nums[j]){
            j++;
        }
        dfs(nums,res,ans,j);

    }
};
