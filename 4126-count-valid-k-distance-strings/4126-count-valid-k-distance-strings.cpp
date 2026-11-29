class Solution {
public:
    int countValidStrings(int n, int k) {
        long long num=1;
        int mod=1000000007;

        for(int i=1;i<=n;i++){
            if(i<=k)num*=26;
            else num*=25;
            num%=mod;
        }

        return (int)num;

    }
};