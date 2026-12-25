class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses==0) {
            return 1;
        }
        n=min(n,4);
        presses=min(presses,3);

        if (n==1 && presses>=1) {
            return 2;
        }

        if (n==2 && presses>=1) {
            if (presses==1) {
                return 3;
            }else {
                return 4;
            }
        }

        if (n>=3 && presses>=1) {
            if (presses==1) {
                return 4;
            }else if (presses==2) {
                return 7;
            }else if (presses>=3) {
                return 8;
            }
        }

        return 1;
    }
};