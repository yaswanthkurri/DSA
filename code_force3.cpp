#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
   for(int i=0;i<t;i++){
int a,b,x;
cin>>a>>b>>x;
if(a==b){
    cout<<0<<endl;
    continue;
}
int mini=INT_MAX;
vector<int>a1;
vector<int>b1;
while(a!=0||b!=0){
    if(a>0) a1.push_back(a);
    if(b>0) b1.push_back(b);
   if(a>0) a=a/x;
   if(b>0) b=b/x;
}
a1.push_back(0);
b1.push_back(0);
for(int i=0;i<a1.size();i++){
    for(int j=0;j<b1.size();j++){
        mini=min(mini,i+j+abs(a1[i]-b1[j]));
    }
}
cout<<mini<<endl;
   }
  
    return 0;
}
