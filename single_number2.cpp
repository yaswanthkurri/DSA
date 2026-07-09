#include <bits/stdc++.h>
using namespace std;

int main() {
   vector<int>v={5,5,5,6,3,3,3};
   int ans=0;
   for(int i=0;i<32;i++){
    int ct=0;
    for(int j=0;j<v.size();j++){
        if(v[j]&(1<<i)) ct++;
    }
    if(ct%3==1) ans=ans|(1<<i);
   }
   cout<<ans;
   //TC=O(32*N)
   //SC=O(1)
    return 0;
}
