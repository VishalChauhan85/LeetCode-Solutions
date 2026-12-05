class Solution {
public:
    int candyDistribution(int numA, int numC) {
        if((numC/8)<=(numA/4))return (numC/8)*5;
        return ((numA+numC)/12)*5;
    }
};