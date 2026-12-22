class Solution {
public:
    int minDeletion(string s, int k) {
        
        unordered_map<char,int>m;
        for(char ch: s)m[ch]++;
        int distinct = m.size();
        if(distinct<=k)return 0;

        int ans=0;
        while(m.size()>k){
            char ch;
            int MINI=INT_MAX;
            for(auto p: m){
                if(p.second<MINI){
                    MINI=p.second;
                    ch=p.first;
                }
            }
            ans+=MINI;
            m.erase(ch);
        }
        return ans;

    }
};