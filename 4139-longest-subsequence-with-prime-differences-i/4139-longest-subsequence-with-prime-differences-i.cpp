class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int ans=1+((nums.size()-1)/2);
        return ans;

    }
};