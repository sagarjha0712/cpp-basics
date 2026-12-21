class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {

        int n=nums.size();

        double ext=0;

        for (int i=0;i<n;i++) {
            int maxi=INT_MIN;
            int mini=INT_MAX;
            vector<int>no;
            for (int j=i;j<n;j++) {
                no.push_back(nums[j]);

                for (auto it:no) {
                    
                    maxi=max(maxi,it);
                    mini=min(mini,it);
                    
                }
                double t=(double)maxi/(double)mini;
                ext+=t;
            }
        }
        return ext;
        
    }
};