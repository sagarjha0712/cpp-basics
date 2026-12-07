class Solution {
private:
    int getValue(char c) {
        switch (c) {
            case 'I': return 1;
            case 'V': return 5;
            case 'X': return 10;
            case 'L': return 50;
            case 'C': return 100;
            case 'D': return 500;
            case 'M': return 1000;
            default: return 0;
        }
    }
public:
    int romanToInt(string s) {
        int total=0;
        int prev=0;
        int n=s.size();

        for (int i=n-1;i>=0;i--) {
            int curr=getValue(s[i]);
            if (curr<prev) {
                total-=curr;
            } else {
                total+=curr;
            }
            prev=curr;
        }

        return total;


    }
};
static const auto _ = []() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();