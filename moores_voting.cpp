#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={};
    int ele;
    int ct=0;
    for(int i=0;i<v.size();i++){
        if(ct==0){
            ct=1;
            ele=v[i];
        }
        else if(ele==v[i]){
            ct++;
        }
        else{
            ct--; //ele!=v[i]
        }
    }
    int ct1=0;
    for(int i=0;i<v.size();i++){
        if(ele=v[i]) ct1++;
    }
    if(ct1>v.size()/2){
        cout<<"majority :";
    }
    else{
        cout<<"no majority";
    }
    //T=O(N) S=O(1)
    return 0;
}