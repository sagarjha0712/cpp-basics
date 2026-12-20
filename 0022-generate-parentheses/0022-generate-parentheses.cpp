class Solution {
private:

    bool isValid(string s) {
        int balance=0;

        for (char c:s) {
            if (c=='(') {
                balance++;
            }else{
                balance--;
            }


            if (balance <0) {
                return false;
            }
        }
        return balance==0;


    }

    void generate(int pos,int totalLen,string& s,vector<string>& ans) {
        
        if(pos==totalLen) {
            if (isValid(s)) {
                ans.push_back(s);
            }else{
                return;
            }

            return;
        }
        
        s.push_back('(');
        generate(pos+1,totalLen,s,ans);
        s.pop_back();

        s.push_back(')');
        generate(pos+1,totalLen,s,ans);
        s.pop_back();

    }
public:
    vector<string> generateParenthesis(int n) {
        string s;

        vector<string> ans;



        generate(0,2*n,s,ans);

        return ans;
    }
};