class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> ind(n+1,0);
        vector<int> out(n+1,0);
        for(auto trst : trust){
            ind[trst[1]]+=1;
            out[trst[0]]+=1;
        }

        for(int i=1;i<=n;i++){
            if(ind[i] == n-1 && out[i] == 0){
                return i;
            }
        }

        return -1;
    }
};