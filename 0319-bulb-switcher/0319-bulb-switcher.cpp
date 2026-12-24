class Solution {
public:
    int bulbSwitch(int n) {

        /* vector<int> freq(n,0);

        for (int i=1;i<=n;i++) {
            for (int j=i-1;j<n;j+=i) {
                freq[j]=1-freq[j];
                
            }
        }

        int count=0;

        for (auto it:freq) {
            count+=it;
            
        }

        return count; */

        return sqrt(n);
        
    }
};