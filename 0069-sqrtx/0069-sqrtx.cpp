class Solution {
public:
    int mySqrt(int x) {
        int p1=1;
        int p2=x;

        while(p1<=p2){
            long long mid=p1+(p2-p1)/2;
            long long num=mid*mid;

            if(num==x)return mid;
            else if(num<x)p1=mid+1;
            else p2=mid-1;
        }

        return p2;
    }
};