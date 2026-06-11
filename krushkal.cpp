#include <bits/stdc++.h>
using namespace std;
int findpar(int node,vector<int>&par){
    if(node==par[node]){
return node;
    }
   return par[node]=findpar(par[node],par);
}
void unionbyrank(int u,int v,vector<int>&par,vector<int>&rank){
    int ulp_u=findpar(u,par);
    int ulp_v=findpar(v,par);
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
void krushkal(vector<pair<int,pair<int,int>>>&v,vector<int>&par,vector<int>&rank){
int sum=0;
sort(v.begin(),v.end());//nlogn
for(auto itr:v){//2*4alpha
    int w=itr.first;
    int u=itr.second.first;
    int v=itr.second.second;
if(findpar(u,par)!=findpar(v,par)){//4alpha
    sum+=w;
    unionbyrank(u,v,par,rank);//make tree of disjoint time=4alphqa
}
}   
//T=O(ElogE)+O(E*4alpha) ~ O(ElogE)
//s=o(V) + O(E) ~ O(V+E)
cout<<"total sum :"<<sum;
}
int main(){
    int m;
    cout<<"enter no of nodes :";
    cin>>m;
    int n;
    cout<<"no of edges :";
    cin>>n;
    vector<pair<int,pair<int,int>>>v;
    vector<int>par(m);
    vector<int>rank(m,0);
    for(int i=0;i<m;i++){
        par[i]=i;
    }
    for(int i=0;i<n;i++){
        int u,x,w;
        cin>>w>>u>>x;
  v.push_back({w,{u,x}});
    v.push_back({w,{x,u}});
    }
    krushkal(v,par,rank);
    return 0;
}