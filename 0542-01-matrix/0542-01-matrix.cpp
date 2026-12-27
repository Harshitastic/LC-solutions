class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>dist(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    q.push({{i,j},0});
                    vis[i][j]=1;
                    
                }
            }
        }
        while(!q.empty()){
            int row=q.front().first.first;
            int col=q.front().first.second;
            int dis=q.front().second;
            q.pop();
            dist[row][col]=dis;
            for(int i=-1;i<=1;i++){
                for(int j=-1;j<=1;j++){
                    if(abs(i)+abs(j)!=1) continue;
                    int r=row+i;
                    int c=col+j;
                    if(r>=0 && r<n && c>=0 && c<m && mat[r][c]==1 && vis[r][c]!=1){
                        q.push({{r,c},dis+1});
                        vis[r][c]=1;
                        
                    }
                }
            }
        }
        return dist;
    }
};