#include <bits/stdc++.h>
using namespace std;
bool detectcycle(int node,vector<vector<int>>&adj,vector<int>&vis,vector<int>&path){
    vis[node]=1;
    path[node]=1;
    for(auto itr:adj[node]){
        if(!vis[itr]){//if node not visited
            if(detectcycle(itr,adj,vis,path)==true){ 
            return true;
            }
        }
        else if(path[itr]){//node visited
            return true;
        }
    }
    path[node]=0;//while backtracking keep path unvisited of that node
    return false;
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
vector<int>vis(n,0);
vector<int>path(n,0);
for(int i=0;i<n;i++){
if(!vis[i]){
    if(detectcycle(i,v1,vis,path)==true){
        cout<<"cycle exists :";
        return 0;
    }
}
}
cout<<"cycle not exists :";

   
    return 0;
}