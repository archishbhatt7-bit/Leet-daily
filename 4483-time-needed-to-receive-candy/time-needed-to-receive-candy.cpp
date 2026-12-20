class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans =0;
        while(true){
            if(numAdults  < 4){
                if(numChildren + 1 <= 8 + 4-numAdults){
                    break;
                }
            }
            if(numChildren + 1 <= 8) break;

            numChildren = numChildren - 8;
            numAdults = numAdults - 4;
            ans = ans + 5;
        }
        return ans;
    }
};