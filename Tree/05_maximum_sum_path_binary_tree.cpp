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


int maxSumPath(Node *root, int &m)
{
    if(root == NULL)
        return 0;

    int left = max(0,maxSumPath(root->left,m));
    int right = max(0,maxSumPath(root->right, m));

    m = max(m, left + right + root->data);

    return root->data + max(left,right);

}

int main()
{
    Node* root = new Node(-2);
    root->left = new Node(1);
    root->right = new Node(2);
    // root->left->left = new Node(4);
    // root->left->right = new Node(5);
    // root->left->right->right = new Node(6);
    // root->left->right->right->right = new Node(7);
    int maxi = INT_MIN; 
    maxSumPath(root,maxi);
    cout << "Maxium Sum Path :" << maxi;

    return 0;
}