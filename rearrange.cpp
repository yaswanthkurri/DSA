#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={};
    int pos=0;
    int neg=1;
    vector<int>ans(v.size(),0);
    for(int i=0;i<v.size();i++){
        if(v[i]>0) {
ans[pos]=v[i];
pos+=2;
        }
        else{
            ans[neg]=v[i];
            neg+=2;
        }

    }
    //T=O(N)
    //S=O(N)
    
    return 0;
}