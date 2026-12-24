class Solution {
    long long MOD=1000000007LL;
private:
    long long myPow(long long x, long long n) {
            
            long long res=1;
            x%=MOD;

            while (n>0) {
                if (n&1) res=(res*x)%MOD;
                x=(x*x)%MOD;
                n>>=1;
            }
            return res;
        }
public:
    int countGoodNumbers(long long n) {
        if (n%2!=0) {
            return (myPow(5,(n/2)+1))*(myPow(4,n/2))% MOD;
        }else {
            return (myPow(5,(n/2)))*(myPow(4,(n/2)))% MOD;
        }
    }
};