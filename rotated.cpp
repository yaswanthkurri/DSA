#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>nums={1,2,3};
    vector<int>nums1(nums);
    sort(nums1.begin(),nums1.end());
  int ct=0;
    for(int i=0;i<nums.size();i++){
       if(nums[i]==nums1[(i)%nums.size()]){
ct++;
       }
    }
    cout<<ct;
    
    return 0;
}