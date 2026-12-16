class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i+=2){
            char ch=s[i]+(s[i+1]-'0');
            s[i+1]=ch;
        }

        return s;
    }
};