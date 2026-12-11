class Solution {
public:
    int func(int num){
        string str=to_string(num);
        reverse(str.begin(),str.end());
        
        return stoi(str);

            
        
    }
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        
        map<int,int>mpp;
        for(auto it:nums){
            mpp[it]++;
        }
        for(int i=0;i<n;i++){
            int rev=func(nums[i]);
            if(mpp[rev]==0) return nums[i];
        }
        return -1;
    }
};