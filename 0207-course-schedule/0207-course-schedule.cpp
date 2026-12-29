class Solution {
public:
    bool func(int i,vector<vector<int>>& adj,vector<int>& vis,vector<int>& dfsvis){
        vis[i]=1;
        dfsvis[i]=1;
        for(auto it:adj[i]){
            if(!vis[it]){
                if(func(it,adj,vis,dfsvis)) return true;
            }
            else if(dfsvis[it]==1) return true;
        }
        dfsvis[i]=0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>>adj(n);
        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(n,0);
        vector<int>dfsvis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(func(i,adj,vis,dfsvis)) return false;
            }
        }
        return true;
    }
};