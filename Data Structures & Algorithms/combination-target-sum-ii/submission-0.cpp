
class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> cur;
        vector<vector<int>> res;

        sort(candidates.begin(), candidates.end());

        dfs(candidates, cur, res, 0, target);

        return res;
    }

    void dfs(vector<int>& candidates, vector<int>& cur,
             vector<vector<int>>& res, int i, int target) {

        if (target == 0) {
            res.push_back(cur);
            return;
        }

        if (target < 0 || i >= candidates.size()) {
            return;
        }

        // Pick
        cur.push_back(candidates[i]);

        dfs(candidates, cur, res, i + 1,
            target - candidates[i]);

        // Backtrack
        cur.pop_back();

        // Skip duplicates
        int next = i + 1;

        while (next < candidates.size() &&
               candidates[next] == candidates[i]) {
            next++;
        }

        // Not pick
        dfs(candidates, cur, res, next, target);
    }
};
