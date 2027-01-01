class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto it:flights){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            adj[u].push_back({v,wt});
        }
        vector<int>price(n,1e9);
        queue<pair<int,pair<int,int>>>q;
        q.push({0,{src,0}});
        price[src]=0;
        while(!q.empty()){
            auto it=q.front();
            int stops=it.first;
            int node=it.second.first;
            int cost=it.second.second;
            q.pop();
            if(stops>k) continue;
            for(auto it:adj[node]){
                int d=cost+it.second;
                if(d<price[it.first]){
                    price[it.first]=d;
                    q.push({stops+1,{it.first,d}});
                }
                

            }
        }
        if(price[dst]==1e9) return -1;
        return price[dst];
    }
};