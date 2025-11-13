#include <bits/stdc++.h>

using namespace std;

struct Node {
    int val;
    Node *left;
    Node *right;
    Node(int data){
        val = data;
        left = right = NULL;
    }
};

int height(Node *root){
    if(root == NULL)
        return 0;
    
    return 1 + (max(height(root->left),height(root->right)));
}

int main()
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(5);
    root->right->left = new Node(4);
    root->right->right = new Node(6);
    root->right->left->left = new Node(5);

    cout << "Height of the tree is: " << height(root) << endl;
    return 0;
}