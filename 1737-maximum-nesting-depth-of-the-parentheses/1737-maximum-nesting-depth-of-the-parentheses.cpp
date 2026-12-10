class Solution {
public:
    int maxDepth(string s) {
        int count=0;
        int maxCount=0;

        for (char ch:s) {
            if (isdigit(ch)) {
                continue;
            }
            else if (ch=='(') {
                count++;
                maxCount=max(count,maxCount);
                
            }else if (ch==')') {
                count--;
            }
            
        }
        return maxCount;
    }
};