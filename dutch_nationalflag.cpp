#include <bits/stdc++.h>
using namespace std;

int main() {
   vector<int>v={};
   //0 - low-1(0's)  low - mid-1(1's)  mid - high-1(unosrted) high - n-1(2's)
   int low=0,mid=0,high=v.size()-1;
   while(low<=high){
    if(v[mid]==0){
        swap(v[low],v[mid]);
        low++;
        mid++;
    }
    else if(v[mid]==1){
        mid++;
    }
    else{
        swap(v[high],v[mid]);
        high--;
    }
   }
    return 0;
}