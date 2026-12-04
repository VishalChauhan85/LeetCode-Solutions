class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int p1=0;
        int p2=letters.size()-1;
        if(letters[p2]<=target)return letters[p1];

        while(p1<p2){
            int mid=p1+(p2-p1)/2;
            if(letters[mid]>target)p2=mid;
            else p1=mid+1;
        }

        return letters[p1];
    }
};