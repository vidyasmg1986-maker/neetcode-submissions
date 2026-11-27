class Solution {
public:
    void search(int i,int j,vector<vector<int>>& heights,bool& pacific,bool& atlantic,
        vector<vector<int>>& visited,int prev){
        int m = heights.size();
        int n = heights[0].size();

        if(i<0 || j<0 || i>m-1 || j>n-1){
            return;
        }
        if(visited[i][j]==1 || heights[i][j]>prev){
            return;
        }
        visited[i][j] = 1;
        if(i==0 || j==0){
            pacific = true;
        }
        if(i==m-1 || j==n-1){
            atlantic = true;
        }
        search(i,j-1,heights,pacific,atlantic,visited,heights[i][j]);
        search(i,j+1,heights,pacific,atlantic,visited,heights[i][j]);
        search(i-1,j,heights,pacific,atlantic,visited,heights[i][j]);
        search(i+1,j,heights,pacific,atlantic,visited,heights[i][j]);
        }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                bool pacific = false;
                bool atlantic = false;
                vector<vector<int>> visited(m,vector<int> (n,0));
                search(i,j,heights,pacific,atlantic,visited,heights[i][j]);
                if(pacific && atlantic){
                    ans.push_back({i,j});
                }
            }
        }
        return ans; 
    }
};
