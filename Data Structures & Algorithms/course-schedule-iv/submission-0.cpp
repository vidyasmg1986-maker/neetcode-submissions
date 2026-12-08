class Solution {
public:
    void dfs(int que, int tar, bool& val,
             vector<vector<int>>& preq, vector<bool>& vis) {

        if (vis[que]) return;

        vis[que] = true;

        for (int i : preq[que]) {

            if (i == tar) {
                val = true;
                return;
            }

            dfs(i, tar, val, preq, vis);

            if (val) return;
        }
    }

    vector<bool> checkIfPrerequisite(
        int numCourses,
        vector<vector<int>>& prerequisites,
        vector<vector<int>>& queries) {

        vector<vector<int>> preq(numCourses);

        // Build reverse adjacency list
        for (auto p : prerequisites) {
            int u = p[0];
            int v = p[1];

            preq[v].push_back(u);
        }

        vector<bool> ans;

        for (auto p : queries) {

            int que = p[1];
            int tar = p[0];

            bool val = false;
            vector<bool> vis(numCourses, false);

            dfs(que, tar, val, preq, vis);

            ans.push_back(val);
        }

        return ans;
    }
};