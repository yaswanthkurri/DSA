class Solution {
  public:
  int dfs(vector<vector<int>>&mat,int u,int v,int xd,int yd,vector<vector<int>>&vis,int& lg){
      if(u==xd&&v==yd) return 0;
      vis[u][v]=1;
      int ans=INT_MIN;
      for(int i=-1;i<=1;i++){
          for(int j=-1;j<=1;j++){
              int u1=u+i;
              int v1=v+j;
              if((i+j==1||i+j==-1)&&u1>=0&&u1<mat.size()&&v1>=0&&v1<mat[0].size()&&mat[u1][v1]&&!vis[u1][v1]){
                  ans=max(ans,1+dfs(mat,u1,v1,xd,yd,vis,lg));
                  lg=max(lg,ans);
              }
          }
      }
      vis[u][v]=0;
      return ans;
  }
    int longestPath(vector<vector<int>>& mat, int xs, int ys, int xd, int yd) {
        if(mat[xd][yd]==0||mat[xs][ys]==0) return -1;
        vector<vector<int>>vis(mat.size(),vector<int>(mat[0].size(),0));
        int lg=-1;
        int ans=dfs(mat,xs,ys,xd,yd,vis,lg);
        return max(ans,lg);
     
    }
};