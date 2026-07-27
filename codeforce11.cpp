#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>v(n);
        long long need=1;
        bool flag=true;
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        for(int i=0;i<n-1;i++){
            if(v[i]<need){
                flag=false;
                break;
            }
            v[i+1]+=v[i]-need;
            need++;
        }
        if(flag&&v[n-1]>=need) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

    return 0;
}