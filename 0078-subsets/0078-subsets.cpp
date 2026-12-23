class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> current={{}};

        for (int num : nums) {
            int size=current.size();
            for (int i=0;i<size;i++) {
                vector<int>subset=current[i];
                subset.push_back(num);
                current.push_back(subset);
            }
        }

        return current;
        
    }
};