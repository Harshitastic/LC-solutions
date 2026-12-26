class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>mpp(101,0);
        for(int i=0;i<bulbs.size();i++){
            if(mpp[bulbs[i]]==0) mpp[bulbs[i]]=1;
            else mpp[bulbs[i]]=0;
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(mpp[i]==1) ans.push_back(i);
        }
        return ans;
    }
};