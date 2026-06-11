#include <bits/stdc++.h>
using namespace std;
vector<int> kahn(vector<vector<int>>&adj){
  int n=adj.size();
  vector<int>indeg(n,0);
  for(int i=0;i<n;i++){
    for(auto itr:adj[i]){
        indeg[itr]++;
    }
  }
  queue<int>q1;
for(int i=0;i<n;i++){
    if(indeg[i]==0){
        q1.push(i);
    }
}
vector<int>topo;
while(!q1.empty()){
    int node=q1.front();
    q1.pop();
    for(auto itr:adj[node]){
        indeg[itr]--;
        if(indeg[itr]==0){
            q1.push(itr);
        }

    }
    topo.push_back(node);


}
return topo;
}
int main() {
     int n,m;
   cin>>n>>m;
   vector<vector<int>>v1(n);
   for(int i=0;i<m;i++){
    int u,v;
    cin>>u>>v;
    v1[u].push_back(v);
   }
   vector<int>ans=kahn(v1);
   for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
   }

    
    return 0;
}