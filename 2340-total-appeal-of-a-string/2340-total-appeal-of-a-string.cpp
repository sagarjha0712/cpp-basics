class Solution {
public:
    long long appealSum(string s) {
        long long n=s.size();
        long long appeal=0;

        /* for (long long i=0;i<n;i++) {
            unordered_map<char,long long>mpp;
            for (long long j=i;j<n;j++) {
                mpp[s[j]]++;
                long long a=mpp.size();
                appeal+=a;

            }
        } */

        long long last[26];

        for (int i = 0; i < 26; i++) {
            last[i] = -1;
        }

        for (long long i=0;i<n;i++) {
            int idx=s[i]-'a';
            appeal+=(i-last[idx])*(n-i);
            last[idx]=i;

        }


        



        return appeal;
        
    }
};