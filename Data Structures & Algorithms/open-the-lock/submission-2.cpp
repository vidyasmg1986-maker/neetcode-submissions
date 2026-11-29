class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        queue<string> q;
        unordered_set<string> dead(deadends.begin(), deadends.end());
        unordered_set<string> visited;
        if(dead.count("0000")){
            return -1;
            
        }
        q.push("0000");
        visited.insert("0000");
        int count=0;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                string s = q.front();
                q.pop();
                if(s == target){
                    return count;
                }
                for(int i=0;i<4;i++){
                    string next = s;
                    next[i] = (s[i] - '0' + 1) % 10 + '0';
                    if(!dead.count(next) && !visited.count(next)){
                        visited.insert(next);
                        q.push(next);
                    }
                    next= s;
                    next[i] = (s[i] - '0' + 9) % 10 + '0';
                    if(!dead.count(next) && !visited.count(next)){
                        visited.insert(next);
                        q.push(next);
                    }
                }
            }
            count++; 

        }
        return -1;
    }
};