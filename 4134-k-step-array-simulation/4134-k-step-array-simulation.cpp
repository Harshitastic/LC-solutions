class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>updated=nums;
        while(k--){
            for(int i=0;i<n;i++){
            if(i==0){
                if(nums[i+1]>=nums[i]) updated[i]--;
            }
            else if(i==n-1){
                if(nums[i-1]<nums[i]) updated[i]++;
            }
            else{
                if(nums[i+1]>=nums[i]) updated[i]--;
                if(nums[i-1]<nums[i]) updated[i]++;

            }
        }
        nums=updated;
        }
        
        return nums;
    }
};