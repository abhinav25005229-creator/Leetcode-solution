class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n= nums.size();
        long long sumf=0; long long total=0;
         long long mini=INT_MAX;
        int ans=0;
        for(int x:nums)total+=x;
        for(int i=0; i<n; i++){
            sumf+=nums[i];
             long long firstavg=sumf/(i+1);
             long long lastavg=0;
            if(i!=n-1){
                lastavg=(total-sumf)/(n-i-1);
            }
             long long diff=abs(firstavg-lastavg);
            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};