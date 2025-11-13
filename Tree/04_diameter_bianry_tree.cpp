#include<bits/stdc++.h>

using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
    Node(int val){
        data = val;
        left=right=NULL;
    }
};

int d = 0;

int diameter(Node *root){
    if(root==NULL)
        return 0;
    
    int left = diameter(root->left);
    int right = diameter(root->right);

    d = max(d,left+right);

    return 1 + max(diameter(root->left),diameter(root->right));
}

int main()
{
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->right = new Node(6);
    root->left->right->right->right = new Node(7);

    cout << "Diameter of the tree is: " << diameter(root) << endl;
    return 0;
}