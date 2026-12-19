class Solution {
public:
    double myPow(double x, int n) {

        ios_base::sync_with_stdio(false);
        cin.tie(NULL);

        double ans=1.0;

        long long e=n;
        
        if (e<0) e*=-1;

        while (e) {
            if (e%2) {
                ans*=x;
                e=e-1;
            }else {
                x*=x;
                e/=2;
            }
        }

        if (n<0) ans=(double)(1.0)/(double)ans;

        return ans;
    }
};