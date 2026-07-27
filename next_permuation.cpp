#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={1,2,3,4,5};
    next_permutation(v.begin(),v.end());
    vector<int>v1={2, 3, 1, 5, 4};
    while(v1!=v){
    for(auto itr:v){
        cout<<itr<<" ";
    }
    next_permutation(v.begin(),v.end());
    cout<<endl;
}
    
    return 0;
}