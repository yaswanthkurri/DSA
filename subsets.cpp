#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int>v={1,2,3};
    int n=pow(2,v.size());
    vector<vector<int>>ans;
   for(int nums=1;nums<n;nums++){
vector<int>v1;
for(int i=0;i<v.size();i++){
    if(nums&(1<<i)) v1.push_back(v[i]);
}
ans.push_back(v1);
   }
   for(int i=0;i<ans.size();i++){
    for(int j=0;j<ans[i].size();j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
   }
  
    return 0;
}