class Solution {
public:
    double myPow(double x, int n) {
       
         long  double X=x;
       long  double ans=1;
        long long N=n;
        if(N<0){
            
            X=1/X;
            N=-N;
            
        }
        while(N>0){
            if(N%2!=0)ans*=X;
            X*=X;
            N/=2;
        }
        return ans;
    }
};