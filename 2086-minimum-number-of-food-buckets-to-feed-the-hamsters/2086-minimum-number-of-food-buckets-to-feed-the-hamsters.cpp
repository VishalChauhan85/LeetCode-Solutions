class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();
        int num=0;
        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                if(i!=0 && s[i-1]=='F')continue;
                else if(i!=n-1 && s[i+1]=='.'){
                    s[i+1]='F';
                    num++;
                }else if(i!=0 && s[i-1]=='.'){
                    s[i-1]='F';
                    num++;
                }else return -1;
            }
        }
        return num;

    }
};