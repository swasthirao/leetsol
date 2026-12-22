class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        
        vector<vector<int>>vis(m,vector<int>(n,0));

        queue<pair<int,int>>q;

        int cnt=0;

        for(int i=0 ; i<m ; i++){

            for(int j=0 ; j<n ; j++){

                if(grid[i][j]=='1' && vis[i][j] == 0){
                    cnt++;
                    q.push({i,j});
                }

                int delrow[]={-1,+1,0,0};
                int delcol[]={0,0,-1,+1};

                while(!q.empty()){
                    auto it=q.front();

                    q.pop();

                    int r=it.first;
                    int c=it.second;

                    for(int k=0 ; k<4 ; k++){
                        int nr=r+delrow[k];
                        int nc=c+delcol[k];

                        if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]=='1' && vis[nr][nc]==0){
                            q.push({nr,nc});
                            vis[nr][nc]=1;
                        }
                    }
                    
                }


            }
        }
        return cnt;
    }
};