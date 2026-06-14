#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int maxi=INT_MIN;
        int mini=INT_MAX;
        for(int i=0;i<v.size();i++){
            maxi=max(maxi,v[i]);
            mini=min(mini,v[i]);
        }
        cout<<(maxi+1)-(mini)<<endl;
    }
  
    return 0;
}