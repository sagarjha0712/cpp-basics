class Solution {
public:
    int minLights(vector<int>& lights) {

        int n=lights.size();

        vector<int> covered(n,0);
        vector<int> diff(n+1,0);

        for (int i=0;i<n;i++) {

            if (lights[i]>0) {
                int left =max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                diff[left]++;
                diff[right+1]--;
            }
        }

        int cur=0;
        for (int i=0;i<n;i++) {
            cur+=diff[i];
            covered[i]=(cur>0);
        }

                int add=0;
                int i=0;
                while (i<n) {
                    if (covered[i]==1) {
                        i++;
                        continue;
                    }
                    add++;
                    i+=3;
                }

                return add;



        
    }
};