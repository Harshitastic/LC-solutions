class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans=0;
        if(numChildren<8) return ans;
        else{
            while(1){
                int l=0;
                if(numAdults<=4){
                    l=4-numAdults;
                    numAdults=0;
                    
                }
                else{
                    numAdults-=4;
                }
                if(numChildren+1<=8+l) break;
                else{
                    numChildren-=(8+l);
                    ans+=5;
                }
            }
        }
        return ans;
    }
};