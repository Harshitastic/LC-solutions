class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto it:roads){
            int u=it[0];
            int v=it[1];
            int t=it[2];
            adj[u].push_back({t,v});
            adj[v].push_back({t,u});
        }
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,
        greater<pair<long long,int>>>pq;
        vector<long long>dist(n,LLONG_MAX);
        vector<int>ways(n,0);
        pq.push({0,0});
        dist[0]=0;
        ways[0]=1;
        int mod=(int)1e9+7;
        while(!pq.empty()){
            auto it=pq.top();
            long long t=it.first;
            int node=it.second;
            pq.pop();
            if(t>dist[node]) continue;
            for(auto it:adj[node]){
                int adjNode=it.second;
                int dis=it.first;
                if(dis+t<dist[adjNode]){
                    dist[adjNode]=dis+t;
                    pq.push({dis+t,adjNode});
                    ways[adjNode]=ways[node];
                }
                else if(dis+t==dist[adjNode]){
                    ways[adjNode]=(ways[adjNode]+ways[node])%mod;
                }
            }
        }
        return ways[n-1]%mod;
    }
};