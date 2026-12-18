class Solution {
public:
    bool isPowerOfFour(int n) {
        long long N=n;
        if(n==1)return true;
        long long ans=4;
        int i=1;
        while(i<20){
            if(ans==n)return true;
            ans*=4;
            i++;
        }
        return false;
    }
};