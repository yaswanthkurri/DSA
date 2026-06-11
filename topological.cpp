#include <bits/stdc++.h>
using namespace std;
void dfs(int node,vector<vector<int>>&adj,vector<int>&vis,stack<int>&s1){
    vis[node]=1;
  
    for(auto itr:adj[node]){
        if(!vis[itr]){//if node not visited
           dfs(itr,adj,vis,s1);
        }
        
    }
    //push into stack 
    s1.push(node);
}
int main() {
   int n,m;
   cin>>n>>m;
   vector<vector<int>>v1(n);
   for(int i=0;i<m;i++){
    int u,v;
    cin>>u>>v;
    v1[u-1].push_back(v-1);

   }
   stack<int>s1;
vector<int>vis(n,0);
for(int i=0;i<n;i++){
    if(!vis[i]){
        dfs(i,adj,vis,s1);
    }
}
}

   
    