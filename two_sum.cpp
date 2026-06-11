#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={};
    map<int,int>mpp;
    int target=5;
    for(int i=0;i<v.size();i++){
        int rem=target-v[i];
        if(mpp.find(rem)!=mpp.end()){  //logn for insertion in map O(1) best and O(n) worst case for unordered map
            cout<<"found :";
            break;
        }
        mpp[rem]=i;
    
    }
    cout<<"not found :"; //TC=O(nlogn) SC=O(n)

int left=0;
int right=v.size()-1;
while(left<right){
    int sum=v[left]+v[right];
    if(sum==target){
         cout<<"yes";
         break;
    }
    else if(sum<target) left++;
    else right--;
}
cout<<"NO";  //TC=O(nlogn+n) n for travresing and nlogn for sorting  SC=O(1)

    return 0;
}