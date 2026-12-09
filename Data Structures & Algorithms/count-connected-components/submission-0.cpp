class Solution {
public:
    void dfs(int node,vector<vector<int>>& preq,vector<bool>& vis){
        if(vis[node] == true){
            return;
        }
        vis[node] = true;

        for(int i:preq[node]){
            dfs(i,preq,vis);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> preq(n);
        for(auto p: edges){
            int u = p[0];
            int v = p[1];
            preq[u].push_back(v);
            preq[v].push_back(u);
        }
        vector<bool> vis(n,false);
        int cnt=0;
        for(int i=0 ; i<n ;i++){
            if(vis[i] != true){
                dfs(i,preq,vis);
                cnt++;
            }
        }
        return cnt;
    }
};
