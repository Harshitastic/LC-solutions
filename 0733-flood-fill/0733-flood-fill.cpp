class Solution {
public:\
    void dfs(vector<vector<int>>& image, int sr, int sc, int color, int prev,int n,int m){
        image[sr][sc]=color;
        for(int i=-1;i<=1;i++){
            for(int j=-1;j<=1;j++){
                if(abs(i)+abs(j)!=1) continue;
                int row=sr+i;
                int col=sc+j;
                if(row>=0 && row<n && col>=0 && col<m && image[row][col]==prev){
                    dfs(image,row,col,color,prev,n,m);
                }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        
        int prev=image[sr][sc];
        if(prev==color) return image;
        dfs(image,sr,sc,color,prev,n,m);
        return image;

    }
};