#include <bits/stdc++.h>
using namespace std;
int findpar(int node,vector<int>&par){
    if(node==par[node]){
return node;
    }
   return par[node]=findpar(par[node],par);
}
void unionbyrank(int u,int v,vector<int>&par,vector<int>&rank){
    int ulp_u=par[u];
    int ulp_v=par[v];
   if(ulp_u==ulp_v) return;
    if(rank[ulp_u]<rank[ulp_v]){
par[ulp_u]=ulp_v;
    }
    else if(rank[ulp_u]>rank[ulp_v]){
par[ulp_v]=ulp_u;
    }
    else{
        par[ulp_u]=ulp_v;
        rank[ulp_v]++;
    }
}

int main(){
   
    
    vector<vector<int>>adj={{1,0,1},{0,1,0},{1,0,1}};
    int m=adj.size();
    vector<int>par(m);
    vector<int>rank(m,0);
    for(int i=0;i<m;i++){
        par[i]=i;
    }
    for(int i=0;i<adj.size();i++){
        for(int j=0;j<adj[i].size();j++){

if(adj[i][j]==1){
unionbyrank(i,j,par,rank);//make disjoint set
}
        }
    }
    int ct=0;
    for(int i=0;i<adj.size();i++){
        if(findpar(i,par)==i) ct++;
    }
    cout<<ct;
    
 
    return 0;
}