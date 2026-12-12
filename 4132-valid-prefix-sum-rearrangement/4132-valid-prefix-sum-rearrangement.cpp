class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long total=accumulate(nums.begin(),nums.end(),0LL);
        if(total==k ) return {};
        long long sum=0;
        int idx=-1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            if(sum==k){
                idx=i;
                break;
            }

        }
        if(idx>=0){
        if(nums[idx]!=nums[n-1]) swap(nums[idx],nums[n-1]);
        else {
                if(nums[0]< nums[idx])
                    swap(nums[0],nums[n-1]);
                else
                    return{};
        }
        }

        return nums;
    }
};