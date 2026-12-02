class Solution {
public:
    bool isPerfectSquare(int num) {
        int p1=1;
        int p2=num;

        while(p1<=p2){
            long long mid=p1+(p2-p1)/2;
            if((mid*mid)==num)return true;
            else if((mid*mid)<num)p1=mid+1;
            else p2=mid-1;
        }
        return false;
    }
};