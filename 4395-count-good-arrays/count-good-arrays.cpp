class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        const int mod= 1e9+7;
        int n= nums.size();
        vector<vector<long long>> dp(n, vector<long long>(102,0));

        for(int i=1; i<=nums[0]; i++){
            dp[0][i]=1;
        }
        for(int i=1; i<n; i++){
            for(int j=1; j<=nums[i]; j++){
                dp[i][j]= (dp[i-1][j-1]+dp[i-1][j]+dp[i-1][j+1]) %mod;
            }
        }

        long long ans= 0;
        for(int i=1; i<=100; i++){
            ans= (ans+dp[n-1][i]) %mod;
        }
        
        return ans;
    }
};