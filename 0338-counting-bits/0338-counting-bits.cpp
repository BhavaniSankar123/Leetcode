class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> dp(n+1,0);
        if(n>0) dp[1]=1;
        for(int i=2;i<=n;i++)
        {
            int lo = (int)pow(2,(int)log2(i));
            dp[i] = 1+ dp[i-lo]; 
        }
        return dp;
    }
};