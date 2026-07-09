#include <bits/stdc++.h>
using namespace std;

int main() {
   int t;
   cin>>t;
for(int i=0;i<t;i++){
    int x;
    for(int i=2;i<=x;i++){
        map<int,int>mpp;
        int y=i;
        bool flag=true;
        while(y!=0){
            int m=y%10;
            mpp[m]++;
            y=y/10;
          if(mpp.size()>2){
flag=false;
break;
          }
        }
        if(!flag) continue;

        long long ans=x*i;
        long long ans1=ans;
        mpp.clear();
        while(ans1!=0){
            int m=ans1%10;
            mpp[m]++;
            ans1=ans1/10;
         if(mpp.size()>2){
flag=false;
break;
          }
        }
        if(flag){
             cout<<i<<endl;
             break;
        }






    }
   
}

    return 0;
}