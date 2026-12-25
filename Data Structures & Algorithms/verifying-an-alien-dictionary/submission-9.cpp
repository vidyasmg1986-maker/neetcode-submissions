class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        map<char,int> ord_num;
        int num=0;
        for(auto i : order){
            ord_num[i] = num;
            num++; 
        }
        int i=1;
        bool ans = true;
        while(i < words.size()){
            string st = words[i];
            string pt = words[i-1];
            int j=0;
            while(j < st.size() && j < pt.size()){
                if(ord_num[st[j]] == ord_num[pt[j]]){
                    j++;
                }
                else if(ord_num[st[j]] > ord_num[pt[j]]){
                    break;
                }
                else{
                    ans =  false;
                    break;
                }
            }
            if(ans == false){
                return ans;
            }
            else if(j==st.size() && pt.size() > st.size()){
                return false;
            }
            i++;
        }
        return ans;
    }
};