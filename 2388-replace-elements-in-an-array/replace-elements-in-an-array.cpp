class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]= i;
        }
        for(int i=0; i<operations.size(); i++){
            int oldvalue= operations[i][0];
            int newvalue= operations[i][1];
            int idx= mp[oldvalue];
            nums[idx]= newvalue;
            mp.erase(oldvalue);
            mp[newvalue]=idx;
        }
        return nums;
    }
};