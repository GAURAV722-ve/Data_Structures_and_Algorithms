#include<iostream>
#include<queue>
#include<vector>
#include<map>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = right = NULL;
    }
};

void top_view(Node* root){
    queue<pair<Node* , int>> q;
    map<int , int> m;
    q.push({root,0});

    while(q.size()>0){
        Node* curr = q.front().first;
        int currHD = q.front().second;

        q.pop();

        if(m.find(currHD)==m.end()){
            m[currHD] = curr->data;

        }

        if(curr->left != NULL){
            q.push({curr->left, currHD-1});
        }
        if(curr->right != NULL){
            q.push({curr->right, currHD+1});
        }
    }

    for(auto x : m){
        cout<<x.second<<" ";
    }
}

static int idx = -1;

Node* buildTree(vector<int> preorder){  // O(n).
    idx++;
    if(preorder[idx]==-1) return NULL;
    Node* root = new Node(preorder[idx]);;
    root->left = buildTree(preorder);
    root->right = buildTree(preorder);
    return root;
}

int main(){
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildTree(preorder);
    top_view(root);
    return 0;
}