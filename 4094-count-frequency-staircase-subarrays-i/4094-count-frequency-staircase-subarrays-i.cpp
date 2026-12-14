class Solution {
public:
    int countStaircase(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            unordered_map<int,int>freq;
            unordered_map<int,int>rank;
            int dis=0,cnt=0;
            for(int j=i;j<n;j++){
                if(freq[nums[j]]==0){
                    dis++;
                    rank[nums[j]]=dis;
                }
                freq[nums[j]]++;
                if(freq[nums[j]]>rank[nums[j]]) break;
                if(freq[nums[j]]==rank[nums[j]]) cnt++;
                if(dis==cnt) ans++;

            }

        }
        return ans;
    }
};