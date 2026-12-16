class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size(),ans=1;
        vector<int>pre(n,1),suf(n,1);
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                pre[i]=pre[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suf[i]=suf[i+1]+1;
            }
        }
        for(int i=0;i<n;i++){
            int l=0,r=0;
            if(i>0) l=pre[i-1];
            if(i<n-1) r=suf[i+1];
            ans=max(ans,max(l,r)+1);
            if(i>0 && i<n-1 && nums[i-1]<=nums[i+1]){
                ans=max(ans,l+r+1);
            }
        }
        return ans;
    }
};