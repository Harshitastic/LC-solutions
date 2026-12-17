class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,2);
        vector<int>suf(n,2);
        pre[0]=1;
        suf[n-1]=1;
        int d=nums[1]-nums[0];
        for(int i=2;i<n;i++){
            int diff=nums[i]-nums[i-1];
            if(diff==d) pre[i]=pre[i-1]+1;
            else d=diff;
        }
        d=nums[n-1]-nums[n-2];
        for(int i=n-3;i>=0;i--){
            int diff=nums[i+1]-nums[i];
            if(diff==d) suf[i]=suf[i+1]+1;
            else d=diff;
        }
        int ans=*max_element(pre.begin(),pre.end());
        for(int i=0;i<n;i++){
            int l,r;
            l=(i>0)?pre[i-1]:0;
            r=(i<n-1)?suf[i+1]:0;
            ans=max({ans,l+1,r+1});
            if(i>0 && i<n-1){
                int diff=nums[i+1]-nums[i-1];
                if(diff&1) continue;
                d=diff/2;
                if(i>1 && nums[i-1]-nums[i-2]!=d) l=1;
                if(i<n-2 && nums[i+2]-nums[i+1]!=d) r=1;
                ans=max(ans,l+r+1);
            }
        }
        return ans;
    }
};