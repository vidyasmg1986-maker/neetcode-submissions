class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        vector<int> rank(26);

        for(int i = 0; i < order.size(); i++) {
            rank[order[i] - 'a'] = i;
        }

        for(int i = 1; i < words.size(); i++) {
            string &prev = words[i-1];
            string &curr = words[i];

            int j = 0;

            while(j < prev.size() && j < curr.size()) {
                if(prev[j] != curr[j]) {
                    if(rank[prev[j]-'a'] > rank[curr[j]-'a']) {
                        return false;
                    }
                    break;
                }
                j++;
            }

            if(j == curr.size() && prev.size() > curr.size()) {
                return false;
            }
        }

        return true;
    }
};