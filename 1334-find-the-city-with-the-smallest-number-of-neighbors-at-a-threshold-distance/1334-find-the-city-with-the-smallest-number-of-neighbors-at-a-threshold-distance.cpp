class Solution {
public:

    vector<pair<int,int>>adj[101];
    vector<pair<int,int>>ans;
    bool static comp(const pair<int,int>p1,const pair<int,int>p2){
        if(p1.first!=p2.first){
            return p1.first<p2.first;
        }
        return p1.second>p2.second;
    }
    void dijkstra(int src,int n,int distanceThreshold){
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,src});
        vector<int>dist(n,1e9);
        dist[src]=0;
        while(!pq.empty()){
            auto it=pq.top();
            int dis=it.first;
            int node=it.second;
            pq.pop();
            for(auto it:adj[node]){
                int adjNode=it.first;
                int wt=it.second;
                if(dis+wt<dist[adjNode]){
                    dist[adjNode]=dis+wt;
                    pq.push({dis+wt,adjNode});
                }
            }
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(i!=src && dist[i]<=distanceThreshold){
                cnt++;
            }

        }
        ans.push_back({cnt,src});

    }
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
        }
        for(int i=0;i<n;i++){
            dijkstra(i,n,distanceThreshold);
        }
        sort(ans.begin(),ans.end(),comp);
        return ans[0].second;
    }
};