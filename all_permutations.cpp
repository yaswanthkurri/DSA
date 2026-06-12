#include <bits/stdc++.h>
using namespace std;
void permutation(vector<int>&ds,vector<int>&v,vector<vector<int>>&ans,vector<int>&freq){
    if(ds.size()==v.size()){
        ans.push_back(ds);
        return;
    }
    for(int i=0;i<v.size();i++){
        if(!freq[i]){
            ds.push_back(v[i]);
            freq[i]=1;
            permutation(ds,v,ans,freq);
            freq[i]=0;
            ds.pop_back();
        }
    }
}

int main() {
    vector<int>v={1,2,3};
    vector<vector<int>>ans;
    vector<int>ds;
    vector<int>freq(v.size(),0);
    permutation(ds,v,ans,freq);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j];
        }
        cout<<endl;
    }
    //TC=O(n*n!)
    //SC=O(n)+O(n)

 
    return 0;
}