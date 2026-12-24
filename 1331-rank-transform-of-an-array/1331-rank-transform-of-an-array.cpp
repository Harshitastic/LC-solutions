class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>temp=arr;
        sort(temp.begin(),temp.end());
        unordered_map<int,int>rnk;
        int r=1;
        for(int num:temp){
            if(rnk.find(num)==rnk.end()){
                rnk[num]=r;
                r++;
            }
        }
        for(int &num:arr){
            num=rnk[num];
        }
        return arr;
    }
};