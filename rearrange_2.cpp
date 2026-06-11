#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={};
    //if there are not same no of positives and negatives
    vector<int>pos;
    vector<int>neg;
    for(int i=0;i<v.size();i++){
        if(v[i]>0) pos.push_back(v[i]);
        else neg.push_back(v[i]);
    }
    vector<int>ans;
    if(pos.size()>neg.size()){
        for(int i=0;i<neg.size();i++){
ans[2*i]=pos[i];
ans[2*i+1]=neg[i];
        }
        int index=2*neg.size();
        for(int j=neg.size();j<pos.size();j++){
            ans[index]=neg[j];
            index++;
        }
    }
    else{

        for(int i=0;i<pos.size();i++){
            ans[2*i]=pos[i];
            ans[2*i+1]=neg[i];
        }
        int index=2*pos.size();
        for(int j=pos.size();j<neg.size();j++){
            ans[index]=neg[j];
            index++;
        }
    }
    //T=O(N)+O(min(pos.size(),neg.size()))+O(remaining elements)
    //S=O(N)

   
    
    return 0;
}