class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
         vector<int>ans;
        vector<int>P(26,0);
        vector<int>freq(26,0);
        for(char c: p)P[c-'a']++;
    int k= p.length();
        int l=0;

        for(int r=0;r<s.length();r++){
            freq[s[r]-'a']++;
            if(r-l+1==k){
                if(freq==P){ans.push_back(l);
                }
                freq[s[l]-'a']--;
                l++;
                
            }
        }
        return ans;
    }
};