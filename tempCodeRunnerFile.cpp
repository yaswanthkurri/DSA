#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin>>n>>m;
   vector<pair<int,pair<int,int>>>v;
    for(int i=0;i<m;i++){
        int u,v1,w;
        cin>>u>>v1>>w;
        v.push_back({u-1,{v1-1,w}});
    }
    vector<int>d(n,1e9);
    d[0]=0;
    for(int i=0;i<n;i++){
        for(auto itr:v){
            int u=itr.first;
            int v1=itr.second.first;
            int w=itr.second.second;
            if(d[u]!=1e9&&d[u]+w<d[v1]){
                d[v1]=d[u]+w;
            }
        }
    }
 for(auto itr:v){
     int u=itr.first;
            int v1=itr.second.first;
            int w=itr.second.second;
            if(d[u]!=1e9&&d[u]+w<d[v1]){
               cout<<"negative cycle";
               return 0;
            }
 }
    
    return 0;
}