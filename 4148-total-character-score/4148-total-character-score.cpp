class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mpp;
        for(int i=0;i<chars.size();i++){
            mpp[chars[i]]=limits[i];

        }
        int ans=0;
        for(char c:word){
            if(mpp[c]>0){
                ans++;
                mpp[c]--;
            }
        }
        return ans;
    }
};