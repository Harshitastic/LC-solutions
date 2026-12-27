class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        queue<pair<int,int>>q;
        q.push({sr,sc});
        int prev=image[sr][sc];
        if(prev==color) return image;
        image[sr][sc]=color;
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            
            image[r][c]=color;
            q.pop();
            for(int i=-1;i<=1;i++){
                    for(int j=-1;j<=1;j++){
                        if(abs(i)+abs(j)!=1) continue;
                        int row=r+i;
                        int col=c+j;
                        
                        if(row>=0 && row<n && col>=0 && col<m && image[row][col]==prev){
                            image[row][col]=color;
                            q.push({row,col});
                        }
                    }
                }
            }
        
        return image;

    }
};