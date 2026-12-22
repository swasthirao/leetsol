class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        int m=grid.size();
        int n=grid[0].size();

        queue<pair<pair<int,int>,int>>q;

    int fresh=0;
    int maxtime=0;

        for(int i=0 ; i<m ; i++){
            for(int j=0 ; j<n ; j++){

                    if(grid[i][j] == 2){
                        q.push({{i,j},0});
                    }
                    else if(grid[i][j] == 1)
                    {
                        fresh++;
                    }
            }
        }
        
        int dr[]={-1,+1,0,0};
        int dc[]={0,0,-1,+1};

        while(!q.empty()){
            auto it=q.front();
            q.pop();

            int r=it.first.first;
            int c=it.first.second;
            int t=it.second;
            maxtime=max(t,maxtime);

            for(int i=0 ;i<4 ; i++){
             
                    int nr=r+dr[i];
                    int nc=c+dc[i];
                    
                    if(nr >=0 && nc>=0 && nr<m && nc<n && grid[nr][nc]==1){
                        grid[nr][nc]=2;
                        fresh--;

                        q.push({{nr,nc},t+1});
                    }
                
            }
        }
        if(fresh > 0)
        return -1;

        return maxtime;
        
    }
};