class Solution {
private: 
    void expand(string& s,int l,int r,int& st, int& maxLen) {
        while (l>=0 && r<s.size() && s[l]==s[r]) {
            l--;
            r++;
            
        }
        int len=r-l-1;
        if (len>maxLen) {
            maxLen=len;
            st=l+1;
        }
    }
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int maxLen=0;
        int st=0;

        for (int i=0;i<n;i++) {
            expand(s,i,i,st,maxLen);
            expand(s,i,i+1,st,maxLen);

        }

        return s.substr(st,maxLen);
    }
};