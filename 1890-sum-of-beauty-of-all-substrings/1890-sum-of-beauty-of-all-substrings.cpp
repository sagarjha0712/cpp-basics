class Solution {
public:
    int beautySum(string s) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        int n=s.size();

        long long total=0;

        for (int i=0;i<n;i++) {
            
            unordered_map<char,int>mpp;
            for (int j=i;j<n;j++) {
                mpp[s[j]]++;

                int most=INT_MIN;
                int least=INT_MAX;

                for (auto& [ch,count]:mpp) {
                    if (count>0) {
                        most=max(most,count);
                        least=min(least,count);
                    }
                }
                
                total+=(most-least);
            }
        }
        return total;
    }
};