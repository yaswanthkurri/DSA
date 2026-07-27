#include <bits/stdc++.h>
using namespace std;
int preidx=0;
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
Node* construct(int posstart,int posend,vector<int>&pre,vector<int>&post,map<int,int>&mpp){
    if(posstart>posend) return NULL;
    Node* node=new Node(pre[preidx]);
    preidx++;
    if(posstart==posend) return node;
    int postidx=mpp[pre[preidx]];
    node->left=construct(posstart,postidx,pre,post,mpp);
    node->right=construct(postidx+1,posend-1,pre,post,mpp);
    return node;
}

int main() {
    vector<int>pre={1, 2, 4, 5, 3, 6, 7};
vector<int>post={4,5,2,6,7,3,1};
map<int,int>mpp;
for(int i=0;i<post.size();i++){
    mpp[post[i]]=i;
}
Node* root=construct(0,pre.size()-1,pre,post,mpp);
cout<<root->data<<" "<<root->left->data<<" "<<root->right->data;


    
    return 0;
}