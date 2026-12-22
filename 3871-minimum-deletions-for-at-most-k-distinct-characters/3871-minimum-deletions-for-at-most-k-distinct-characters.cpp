class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        int ans=0;

        unordered_map<char,int>mpp;

        for (char ch:s) {
            mpp[ch]++;
        }

        int size=mpp.size();

        if (k>=size) {
            return 0;
        }else if (k<size) {
            vector<int>freq;

            for (auto [ch,count]:mpp) {
                freq.push_back(count);
            }
            sort(freq.begin(),freq.end());

            int m=size-k;
            for (int i=0;i<m;i++) {
                ans+=freq[i];
            }
        }

        return ans;

        
    }
};