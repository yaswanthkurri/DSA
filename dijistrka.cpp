#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin>>n>>m;
    int src=0;
  vector<vector<pair<int,int>>>v;
    for(int i=0;i<m;i++){
        int u,v1,w;
        cin>>u>>v1>>w;
      v[u].push_back({v1,w});
      v[v1].push_back({u,w});
    }
    vector<int>d(n,1e9);
    d[src]=0;
  priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;//dist,node
  pq.push({0,0});
  while(!pq.empty()){
    int dis=pq.top().first;
    int node=pq.top().second;
    pq.pop();
    for(auto itr:v[node]){
        int adjnode=itr.first;
        int wt=itr.second;
        if(d[node]+wt<d[adjnode]){
            d[adjnode]=d[node]+wt;
        }

    }
  }


 for(int i=0;i<d.size();i++){
    cout<<d[i]<<" ";
 }
    return 0;
}