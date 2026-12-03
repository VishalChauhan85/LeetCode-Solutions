class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        sort(potions.begin(),potions.end());

        vector<int> ans;
        int n=spells.size();
        int m=potions.size();
        for(int i=0;i<n;i++){
            int p1=0;
            int p2=m;
            long long num=(success+spells[i]-1)/spells[i];
            while(p1<p2){
                int mid=p1+(p2-p1)/2;
                if(potions[mid]<num)p1=mid+1;
                else p2=mid;
            }
            ans.push_back(m-p1);

        }

        return ans;
    }
};