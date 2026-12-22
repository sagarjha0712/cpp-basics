class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        int freq[26]={0};

        for (char ch:s) {
            freq[ch-'a']++;
        }

        int distinct=0;
        for (auto it:freq) {
            if (it>0) {
                distinct++;
            }

        }

        if (k>=distinct) return 0;

        sort(freq, freq + 26);

        int remove_count=distinct-k;
        int ans=0;

        for (int i=0;i<26 && remove_count>0;i++) {
            if (freq[i]>0) {
                ans+=freq[i];
                remove_count--;
            }
        }
        return ans;
    }
};