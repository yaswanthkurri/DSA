#include <bits/stdc++.h>
using namespace std;
int kadanemax(vector<int>&v){
    int sum=0;
    int maxi=INT_MIN;
    for(int i=0;i<v.size();i++){
        sum+=v[i];
        maxi=max(maxi,sum);
        if(sum<0){
            sum=0;
        }
    }
    return maxi;
}
int kadanemin(vector<int>&v){
    int sum=0;
    int mini=INT_MAX;
    for(int i=0;i<v.size();i++){
        sum+=v[i];
        mini=min(mini,sum);
        if(sum>0){
            sum=0;
        }
    }
    return mini;
}
int circular(vector<int>&v){
    int sum=0;
 for(int i=0;i<v.size();i++){
    sum+=v[i];
 }

 int mini=kadanemin(v);
 int maxi=kadanemax(v);
 if(maxi<0) return maxi;//all negative in array
 int  circularsum=sum-mini;
 return max(maxi,circularsum);
 //T=O(n)
}

int main() {
    vector<int>nums={-3,-2,-3};
  cout<<circular(nums);
    return 0;
}