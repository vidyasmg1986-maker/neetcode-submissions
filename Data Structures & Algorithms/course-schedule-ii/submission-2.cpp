class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses,0);
        vector<vector<int>> adj(numCourses);
        for(auto p : prerequisites){
            int v = p[0];
            int u = p[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int> q;

        for(int i=0;i<indegree.size();i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        vector<int> v;
        int cnt=0;
        while(!q.empty()){
            int root = q.front();
            q.pop();
            cnt++;
            v.push_back(root);
            for(int i: adj[root]){
                indegree[i]--;
                if(indegree[i] == 0){
                    q.push(i);
                }
            }
        }
        return cnt == numCourses ? v : vector<int>{};
    }
};
