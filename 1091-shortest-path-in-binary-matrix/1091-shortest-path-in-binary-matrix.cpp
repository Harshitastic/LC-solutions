class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>>q;
        if(grid[0][0]==1 || grid[n-1][n-1]==1) return -1;
        q.push({{0,0},1});
        vis[0][0]=1;
        while(!q.empty()){
            auto it=q.front();
            q.pop();
            int r=it.first.first;
            int c=it.first.second;
            int dist=it.second;
            if(r==n-1 && c==n-1){
                return dist;
            }
            for(int i=-1;i<=1;i++){
                for(int j=-1;j<=1;j++){
                    int row=r+i;
                    int col=c+j;
                    if(row>=0 && col>=0 && row<=n-1 && col<=m-1 && !vis[row][col] && grid[row][col]==0){
                        q.push({{row,col},dist+1});
                        vis[row][col]=1;
                    }
                }
            }
        }
        return -1;

    }
};