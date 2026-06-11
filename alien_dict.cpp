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
void alien(vector<string>&dict,int k){
  
    vector<vector<int>>adj(k);
    for(int i=0;i<dict.size()-1;i++){
        string first=dict[i];
        string second=dict[i+1];
        int len=min(first.size(),second.size());
        for(int j=0;j<len;j++){
            if(first[j]!=second[j]){
    adj[first[j]-'a'].push_back(second[j]-'a');
     break;
            }
        }
    }
    vector<int>ans=kahn(adj);
vector<char>ans1;

for(int i=0;i<ans.size();i++){
    ans1.push_back((char)ans[i]+'a');
}
for(int i=0;i<ans1.size();i++){
   cout<<ans1[i]<<" ";
}
}
int main() {
    vector<string>dict={"baa","abcd","abca","cab","cad"};
int k=4;
alien(dict,k);

    return 0;
}