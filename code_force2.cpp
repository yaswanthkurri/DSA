#include <bits/stdc++.h>
using namespace std;

int main() {
    // Your code goes here
    int t;
    cin>>t;
    for(int x=0;x<t;x++){
        int n,k;
        cin>>n>>k;
       string s;
       cin>>s;
       if(n==k){
         cout<<"NO"<<endl;
       continue;
       }
for(int i=0;i<n-k;i++){
    bool flag=true;
   if(s[i]=='0'){
    s[i]='1';
   }
   else s[i]='0';
   if(i+k<n&&s[i+k]=='0') s[i+k]='1';
   else if(i+k<n&&s[i+k]=='1') s[i+k]='0';
   for(int j=0;j<s.size();j++){
    if(s[j]=='1'){
     flag=false;
     break;
    }
   }
  if(flag){
     cout<<"YES"<<endl;
     break;
  }
  else{
cout<<"NO"<<endl;
break;
  } 

}
    }
    return 0;
}