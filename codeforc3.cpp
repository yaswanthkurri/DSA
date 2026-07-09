#include <bits/stdc++.h>
using namespace std;

int main() {
   int t;
   cin>>t;
for(int i=0;i<t;i++){
   int n;
   cin>>n;
   vector<int>a(n);
   vector<int>b(n);
   for(int j=0;j<n;j++){
    cin>>a[j];
   }
    for(int k=0;k<n;k++){
    cin>>b[k];
   }
   if(n==1){
    if(a[0]==b[0]-1) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    continue;

   }
   bool flag=true;
   for(int j=0;j<n;j++){
    if(a[j]!=b[j]){
flag=false;
    }
   }
   if(flag){
     cout<<"YES"<<endl;
    continue;
   }
  int ct1=0;
  int ct2=0;
for(int k=0;k<n-1;k++){
    if(a[k]<a[k+1]) ct1++;
    if(a[k]>a[k+1]) ct2++;
}
if(ct1==n-1||ct2==n-1) cout<<"NO"<<endl;
else cout<<"YES"<<endl;
 
}

    return 0;
}