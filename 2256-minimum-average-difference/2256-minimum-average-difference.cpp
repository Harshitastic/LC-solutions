class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=INT_MAX;
        int n=nums.size();
        long long total=0,sum=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        int k=-1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int diff=0;
            if(i!=n-1) diff=abs((sum/(i+1))-((total-sum)/(n-i-1)));
            else diff=(sum/(i+1));
            if(diff<ans){
                ans=diff;
                k=i;
            }
            
        }
        return k;
    }
};