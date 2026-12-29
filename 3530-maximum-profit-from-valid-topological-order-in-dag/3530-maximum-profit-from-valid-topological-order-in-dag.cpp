class Solution {
public:
    int func(int mask,int n,vector<int>& pre,
             vector<int>& score,vector<int>& dp){

        if(mask==(1<<n)-1) return 0;

        if(dp[mask]!=-1) return dp[mask];

        int pos=__builtin_popcount(mask)+1;
        int ans=0;

        for(int i=0;i<n;i++){
            if((mask&(1<<i))==0 && (mask&pre[i])==pre[i]){
                int profit=score[i]*pos+
                    func(mask|(1<<i),n,pre,score,dp);

                ans=max(ans,profit);
            }
        }

        return dp[mask]=ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int>pre(n,0);

        for(auto it:edges){
            pre[it[1]]|=(1<<it[0]);
        }

        vector<int>dp(1<<n,-1);

        return func(0,n,pre,score,dp);
    }
};