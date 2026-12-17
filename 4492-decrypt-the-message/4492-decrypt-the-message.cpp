class Solution {
    char shiftBack(char c,int key) {
        return 'a'+(c-'a'-(key%26)+26)%26;
    }
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string token,result;

        while (ss>>token) {
            
            size_t sep=token.find('#');
            string word=token.substr(0,sep);
            int key=stoi(token.substr(sep+1));

            for (char& c:word) {

                c=shiftBack(c,key);

            }

            result+=(result.empty() ? "":" ")+word;
        }
        return result;
    }
};