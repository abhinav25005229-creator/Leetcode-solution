class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string,int>m;
        for(string s: words)m[s]++;
        vector<pair<int ,string>>v;
        for(auto &p: m){
            v.push_back({p.second,p.first});
        }
        sort(v.begin(),v.end(),[&](auto a,auto b){
            if(a.first!=b.first)return a.first>b.first;
            return b.second>a.second;
        });
        vector<string>ans;
        for(int i=0; i<k; i++){
                ans.push_back(v[i].second);
        }
        return ans;
    }
};