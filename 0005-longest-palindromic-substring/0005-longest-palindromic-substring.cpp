class Solution {
private: 
    bool isPalindrome(string& s,int l,int r) {
        while (l<r) {
            if (s[l]!=s[r] ) {return false;}
            l++;
            r--;
            
        }
        return true;
    }
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int maxLen=0;
        int st=0;

        for (int i=0;i<n;i++) {
            for (int j=i;j<n;j++) {
                if (j-i+1>maxLen && isPalindrome(s,i,j)) {
                    maxLen=j-i+1;
                    st=i;
                }
            }
        }

        return s.substr(st,maxLen);
    }
};