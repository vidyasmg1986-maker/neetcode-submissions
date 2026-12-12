class Solution {
public:
    void dfs(int u,int tar,vector<vector<int>>& preq,vector<bool>& vis,bool& seen){
        if(preq.empty()) return;
        if(vis[u] == true){
            return;
        }
        vis[u] = true;

        for(int i : preq[u]){
            if(i == tar){
                seen = true;
                return;
            }
            if(seen) return;
            dfs(i,tar,preq,vis,seen);
        }
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> ans;
        vector<vector<int>> preq(edges.size()+1);
        for(auto p : edges){
            int u = p[0];
            int v = p[1];
            vector<bool> vis(edges.size(),false);
            bool seen = false;
            dfs(u,v,preq,vis,seen);
            preq[u].push_back(v);
            preq[v].push_back(u);
            if(seen){
                ans.push_back(u);
                ans.push_back(v);
            }
        }
        return ans;
    }
};
