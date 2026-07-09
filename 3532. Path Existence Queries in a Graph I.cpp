class Solution {
public:
int findpar(int node,vector<int>&par){
    if(node==par[node]){
return node;
    }
   return par[node]=findpar(par[node],par);
}
void unionbyrank(int u,int v,vector<int>&par,vector<int>&rank){
    int ulp_u=findpar(u,par);
    int ulp_v=findpar(v,par);
   if(ulp_u==ulp_v) return;
    if(rank[ulp_u]<rank[ulp_v]){
par[ulp_u]=ulp_v;
    }
    else if(rank[ulp_u]>rank[ulp_v]){
par[ulp_v]=ulp_u;
    }
    else{
        par[ulp_u]=ulp_v;
        rank[ulp_v]++;
    }
}
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        vector<bool>ans;
        if(n==1){
            ans.push_back(true);
            return ans;
        }
        vector<vector<int>>v(n);
        int i=0;
       for(int j=0;j<n;j++){
        int diff=abs(nums[i]-nums[j]);
      while(diff>maxDiff){
           i++;
           diff=abs(nums[i]-nums[j]);
      }
      if(diff<=maxDiff){
       if(i!=j) {
        v[i].push_back(j);
        v[j].push_back(i);
       }
      }
       }
       vector<int>par(n);
       vector<int>rank(n,0);
       for(int i=0;i<n;i++){
        par[i]=i;
       }
       for(int i=0;i<n;i++){
       for(auto itr:v[i]){
      unionbyrank(i,itr,par,rank);
       }
       }
       for(int i=0;i<queries.size();i++){
        int u=queries[i][0];
        int v=queries[i][1];
        if(par[u]==par[v]) ans.push_back(true);
        else ans.push_back(false);
       }

return ans;


        
    }
};