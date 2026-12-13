class Solution {
public:
    int func(int num){
        int sum=0;
        while(num>0){
            sum+=num%10;
            num/=10;
        }
        return sum;
    }
    
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,long long>mpp;
        for(auto &it:nums){
            it=func(it);
            


        }
        long long ans=0;
        for(int j=0;j<nums.size();j++){
            if(j-d>=0) mpp[nums[j-d]]++;
            ans+=mpp[nums[j]];
        }
        return ans;


        
    }
};