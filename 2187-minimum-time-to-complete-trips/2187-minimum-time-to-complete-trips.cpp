class Solution {
public:
    long long minimumTime(vector<int>& time, int t) {
        long long p1=*min_element(time.begin(),time.end());
        long long p2=p1*t;

        while(p1<p2){
            long long mid=p1+(p2-p1)/2;
            long long trips=0;
            for(long long i:time)trips+=mid/i;

            if(trips<t)p1=mid+1;
            else p2=mid;
        }

        return p1;
    }
};