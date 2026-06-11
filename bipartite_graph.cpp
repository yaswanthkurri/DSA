#include <bits/stdc++.h>
using namespace std;
bool bipartitegraph(vector<vector<int>>&v,int n){
queue<int>q1;
vector<int>col(n,-1);
col[0]=0;//color first node as 0
q1.push(0);
while(!q1.empty()){
int node=q1.front();
q1.pop();
for(auto itr:v[node]){
    if(col[itr]==-1){
        col[itr]=1-col[node];
        q1.push(itr);
    }
    else if(col[itr]==col[node]) return false;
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
   cout<<bipartitegraph(v1,n);

   
    return 0;
}