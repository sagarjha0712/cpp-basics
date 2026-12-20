class Solution {
private:

    void generate(int open,int close,int totalLen,string& s,vector<string>& ans) {
        
        if(s.size()==totalLen) {
            ans.push_back(s);

            return;
        }
        if (open<totalLen/2) {
            s.push_back('(');
            generate(open+1,close,totalLen,s,ans);
            s.pop_back();
        }

        if (close<open) {
            s.push_back(')');
            generate(open,close+1,totalLen,s,ans);
            s.pop_back();
        }

    }
public:
    vector<string> generateParenthesis(int n) {
        string s;

        vector<string> ans;



        generate(0,0,2*n,s,ans);

        return ans;
    }
};