class Solution {
public:
    void dfs(int node,vector<vector<int>>&isConnected,vector<int>&vis,int V){

        vis[node]=1;
        for(int i=0 ; i<V ; i++){
            if(isConnected[node][i]==1 && vis[i] == 0)//for the ones visited it skips them an dnext unvisited node gets visitedd..
                dfs(i,isConnected,vis,V);
        }

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V=isConnected.size();

        vector<int>vis(V,0);
        int cnt=0;

        for(int i=0 ; i<V ; i++){

            if(vis[i] == 0){
                cnt++;
                dfs(i,isConnected,vis,V);
            }
        }

    return cnt;
        
    }
};