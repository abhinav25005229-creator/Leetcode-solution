class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       vector<string>ans;
        unordered_map<string,int>mp;
        for(auto &x:arr){
            mp[x]++;
        }
        //////////////////  travaerse original string to maintain order 

        int count=0;
        for(auto &x:arr){
            if(mp[x]==1){
                count++;
            }
            if(count==k)return x;
        }
      

      return "";
        
    }
};