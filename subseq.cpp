#include <bits/stdc++.h>
using namespace std;
void f(vector<int>&v,vector<int>&ds,int idx,int n){
    if(idx>=n){
        for(auto itr:ds) cout<<itr<<" ";
        cout<<endl;
        return;
    }
    ds.push_back(v[idx]);
    f(v,ds,idx+1,n);//take 
    ds.pop_back();
    f(v,ds,idx+1,n);//not take

}
int main() {
   vector<int>v={3,1,2};
   vector<int>ds;
   f(v,ds,0,v.size());

    return 0;
}