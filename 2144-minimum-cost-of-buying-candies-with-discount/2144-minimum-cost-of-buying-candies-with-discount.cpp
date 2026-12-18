class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(),cost.end(),greater<int>());
       
        int amount=0;
       int n=cost.size();
        for(int i=0; i<cost.size(); i+=3){
            amount+=cost[i];
           if(i+1<n)amount+=cost[i+1];

        }
        return amount;
    }
};