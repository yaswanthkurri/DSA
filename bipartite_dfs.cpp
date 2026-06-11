#include <bits/stdc++.h>
using namespace std;
bool bipartitegraph(int node,int color,vector<int>&col,vector<vector<int>>&v){
col[node]=color;
for(auto itr:v[node]){
    if(col[itr]==-1){
    if(bipartitegraph(itr,1-color,col,v)==false){
        return false;
    }
}
    else if(col[itr]==col[node]){
        return false;
    }
}
return true;
}
int main() {
   int n,m;
   cin>>n>>m;
   vector<vector<int>>v1(n);
   for(int i=0;i<m;i++){
    int u,v;
    cin>>u>>v;
    v1[u-1].push_back(v-1);
  v1[v-1].push_back(u-1);
   }
vector<int>col(n,-1);
for(int i=0;i<n;i++){
  if(col[i]==-1){
    if(bipartitegraph(i,0,col,v1)==false){
        cout<<"it is not bipartite graph :"<<endl;
        return 0;
    }
  }
}

   
    return 0;
}