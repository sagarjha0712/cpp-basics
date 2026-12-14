class Solution {
private: 
    int expand(string& s,int l,int r) {
        while (l>=0 && r<s.size() && s[l]==s[r]) {
            l--;
            r++;
            
        }
        return r-l-1;
    }
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int maxLen=0;
        int st=0;

        for (int i=0;i<n;i++) {
            int oddLen=expand(s,i,i);
            int evenLen=expand(s,i,i+1);

            int len=max(oddLen,evenLen);
            if (len>maxLen) {
                maxLen=len;
                st=i-(len-1)/2;
            }
        }

        return s.substr(st,maxLen);
    }
};