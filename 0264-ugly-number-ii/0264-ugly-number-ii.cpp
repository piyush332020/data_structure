class Solution {
public:
    int nthUglyNumber(int n) {
        vector<long long>dp(n);
        dp[0]=1;
        long long a=0,b=0,c=0;
        for(long long i=1;i<n;i++){
            dp[i]=min({dp[a]*2,dp[b]*3,dp[c]*5});
            if(dp[i]==dp[a]*2) 
                a++;
            if(dp[i]==dp[b]*3) 
                b++;
            if(dp[i]==dp[c]*5) 
                c++;
        }

        return dp[n-1];
    }
};