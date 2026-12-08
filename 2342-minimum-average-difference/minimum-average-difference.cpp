class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int n= nums.size();
        if(n==1) return 0;
        for(int i=0; i<n; i++) sum+=nums[i];
        vector<long long> ps(n);
        long long lsum=0;
        for(int i=0; i<n; i++){
            if(i==0){
                sum-=nums[i];
                ps[i]=abs(nums[i]-sum/(n-1-i));
                lsum+=nums[i];
                continue;
            }
            if(i==n-1){
                lsum+=nums[i];
                ps[i]=abs(lsum/n);
                continue;
            }
            sum-=nums[i];
            lsum+=nums[i];
            ps[i]=abs(lsum/(i+1)-sum/(n-1-i));
        }
        long long mini=LLONG_MAX, idx=0;
        for(int i=0; i<n; i++){
            if(ps[i]<mini){
                mini=ps[i];
                idx=i;
            }
        }
        return idx;
    }
};