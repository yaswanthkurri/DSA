#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={1,2,3,1,1,1,1,4,2,3};
    int sum=0;
    int maxi=0;
    int k=5;
    map<int,int>mpp;
    for(int i=0;i<v.size();i++){
        sum+=v[i];
        if(sum==k){
maxi=max(maxi,i+1);
        }
        int remain=sum-k;
        if(mpp.find(remain)!=mpp.end()){
            maxi=max(maxi,i-mpp[remain]);
        }
        if(mpp.find(sum)==mpp.end()){
        mpp[sum]=i;//if array like 1 2 0 0 3 then sum is 2 till 4th idx so mpp[2] changes every time but we want longest subarray so 
        }
    }
    cout<<"maximum lenghth :"<<maxi;
    
    return 0;
}