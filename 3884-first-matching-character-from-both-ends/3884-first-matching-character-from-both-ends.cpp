class Solution {
public:
    int p1,p2;
    int firstMatchingIndex(string s) {
        p1=0;
        p2=s.size()-1;

        while(p1<=p2){
            if(s[p1]==s[p2])return p1;
            p1++;
            p2--;
        }

        return -1;
    }
};