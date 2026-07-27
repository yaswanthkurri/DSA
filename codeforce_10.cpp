#include <bits/stdc++.h>
using namespace std;

int main() {
   int t;
   cin>>t;
   while(t--){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<string>v;
    string s1="";
    for(int i=0;i<s.size();i++){
        
        if(s[i]=='#'){
            s1+='#';
        }
        else{
            if(!s1.empty())
             v.push_back(s1);
            s1="";
        }
    }
    if(!s1.empty()) v.push_back(s1);
    int time=0;
    for(int i=0;i<v.size();i++){
        int ans;
        if(v[i].size()%2==1){
ans=(v[i].size()/2)+1;
time=max(time,ans);
        }
       else{
       ans=v[i].size()/2;
       time=max(time,ans);
       }

    }
    cout<<time<<endl;

   }
    return 0;
}