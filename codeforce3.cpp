#include <bits/stdc++.h>
using namespace std;

int main() {
   int t;
   cin>>t;
for(int i=0;i<t;i++){
    int x;
    cin>>x;
    int ct=0;
    while(x!=0){
        ct++;
x=x/10;
    }
    if(ct==1){
        cout<<11<<endl;
    }
    else{
        int sum=1;
        for(int j=0;j<ct;j++){
            if(j==ct-1){
                 sum=sum*10+1;
                 break;
            }
            sum=sum*10;
        }
        cout<<sum<<endl;

    }
   


   
}

    return 0;
}