class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int m=grid.size();
        int n=grid[0].size();
        deque<pair<int,int>>dq;
        vector<vector<int>>dis(m,vector<int>(n,INT_MAX));
        dis[0][0]=grid[0][0];
        dq.push_back({0,0});
        while(!dq.empty()){
            int u=dq.front().first;
            int v=dq.front().second;
            dq.pop_front();
            for(int i=-1;i<=1;i++){
                for(int j=-1;j<=1;j++){
                    int u1=u+i;
                    int v1=v+j;
                    if((i+j==-1||i+j==1)&&u1>=0&&u1<m&&v1>=0&&v1<n){
                        if(dis[u][v]+grid[u1][v1]<dis[u1][v1]){
                           dis[u1][v1]=dis[u][v]+grid[u1][v1];
                           if(grid[u1][v1]==0){
                            dq.push_front({u1,v1});
                           }
                           else{
                            dq.push_back({u1,v1});
                           }
                        
                        }
                    }
                }
            }
        }
return dis[m-1][n-1]<health;
        
    }
};
//That's why 0-1 BFS can do the same job as Dijkstra for 0/1 edge weights, but in O(V + E) time instead of O((V + E) log V).