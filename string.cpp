#include <bits/stdc++.h>
using namespace std;

int main() {
 string word="abBCab";
 map<char,int>mpp;
 set<char>v1;
 set<char>v2;
 for(int i=0;i<word.size();i++){
    int ch=(int)word[i];
   if(ch>=65&&ch<=90){
    v1.insert(tolower(word[i]));
   }
   else if(ch>=97&&ch<=122){
    v2.insert(word[i]);
   }
 }
 vector<char>ans;
 for(auto itr:v1){
    if(mpp.find(itr)!=mpp.end()){
        ans.push_back(itr);
    }
mpp[itr]++;
 }
 for(auto itr:v2){
    if(mpp.find(itr)!=mpp.end()){
        ans.push_back(itr);
    }
mpp[itr]++;
 }

for(auto itr:ans){
    cout<<itr<<" ";
}

    return 0;
}