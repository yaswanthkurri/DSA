#include <bits/stdc++.h>
using namespace std;
const int N=1e3+10;
vector<vector<int>>v(N,vector<int>(N));
vector<vector<int>>pref(N,vector<int>(N));
int main() {
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){ //1- based indexing
        for(int j=1;j<=n;j++){
            cin>>v[i][j];
            pref[i][j]=v[i][j]+pref[i-1][j]+pref[i][j-1]-pref[i-1][j-1];
        }
    }
    int q;
    cin>>q;
    while(q--){
int a,b,c,d;
cin>>a>>b>>c>>d;
//area from (a,b) -> (c,d)
cout<<pref[c][d]-pref[a-1][d]-pref[c][b-1]+pref[a-1][b-1]<<endl;
    }


 
    
    return 0;
}