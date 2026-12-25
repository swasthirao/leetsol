class Solution {
public:
    void dfs(int r,int c,vector<vector<int>>& image,vector<vector<int>>& ans,int color,int initColor){

        int n=image.size();
        int m=image[0].size();

        ans[r][c]=color;
         int delr[]={-1,0,1,0};
         int delc[]={0,1,0,-1};

        for(int i=0 ; i<4 ; i++){
            int nr=r+delr[i];
            int nc=c+delc[i];
                if(nr >= 0 && nr<n && nc>=0 && nc<m && image[nr][nc]==initColor && ans[nr][nc] != color){
                    dfs(nr,nc,image,ans,color,initColor);
                }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
     int initColor=image[sr][sc];
     vector<vector<int>>ans=image;
      
    //   int delr[]={-1,0,1,0};
    //   int delc[]={0,1,0,-1};

     dfs(sr,sc,image,ans,color,initColor);

    
    return ans;

    }
};