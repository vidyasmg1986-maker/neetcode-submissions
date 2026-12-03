class Solution {
public:
    void dfs(int node,vector<vector<int>>& con,vector<int>& vis,bool& valid,int root){
        vis[node]=1;

        for(int i=0;i<con[node].size();i++){
            int neg = con[node][i];
            if(neg == root){
                continue;
            }
            if(vis[neg] == 1){
            valid = false;
            return ;
            }
            dfs(con[node][i],con,vis,valid,node);
        }
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> con(n);
        for(auto p : edges){
            int u = p[0];
            int v = p[1];
            con[u].push_back(v);
            con[v].push_back(u);
        }

            vector<int> vis(n,0);
            bool valid = true;
            dfs(0,con,vis,valid,-1);
            if(!valid){
                return false;
            }
            bool ans = true;
            for(int j=0; j<vis.size();j++){
                if(vis[j] != 1){
                   return false;
                }
            }
            
        return true;
    }
};
