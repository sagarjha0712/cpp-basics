class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        int ans=0;

        for (auto it:nums) {
            mpp[it]++;
            
            if (mpp[it]>=2) {
                ans++;

            }
            
        }
        return ans;
    }
};