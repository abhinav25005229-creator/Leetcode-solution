class Solution {
public:
int solve(vector<int>&nums,int start,int end){
    vector<int>dp(nums.size()+1,-1);
     dp[start]=nums[start];
   if(start+1<=end){
        dp[start+1]=max(nums[start+1],dp[start]);
   }
        for(int i=start+2; i<=end;i++){
            dp[i]=max(dp[i-1],dp[i-2]+nums[i]);
        }
        return dp[end];

}
    int rob(vector<int>& nums) {
        int n= nums.size();
        if(n==1)return nums[0];
        //////////// exclude last house 
       int case1=solve(nums,0,n-2);
       ///////// exclude first house 
       int case2=solve(nums,1,n-1);
        return max(case1,case2);
    }
};