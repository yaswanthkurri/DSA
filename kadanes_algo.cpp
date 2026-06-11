#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={5,-3,5,5,-3,5};
    int sum=0;
    int maxi=INT_MIN;
    int start=-1;
    int ansstart=-1;
    int ansend=-1;
    for(int i=0;i<v.size();i++){
        if(sum==0) start=i;
        sum+=v[i];
        if(sum>maxi){
maxi=sum;
ansstart=start;
ansend=i;
        }
        if(sum<0){
            sum=0;
        }
    }
    cout<<maxi;
   // T=O(N)
    
    return 0;
}