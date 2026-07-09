#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={1, 2, 3, -4, 5};
    int sum=0;
    int maxi=INT_MIN;
  int prev=INT_MIN;
    for(int i=0;i<v.size();i++){
        
        // sum+=v[i];
        sum+=v[i];
        maxi=max(prev,sum);
    //   if(sum>maxi){
    // maxi=sum;
    //         }
        if(sum<0){
            sum=0;
     }
     prev=sum;
    }
    cout<<maxi;

    
    return 0;
}