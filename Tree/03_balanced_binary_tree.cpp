#include<bits/stdc++.h>

using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
    Node(int val){
        data = val;
        left = right = NULL;
    }
};


int dfsHeight(Node *root){
    if(root == NULL)
        return 0;

    int left = dfsHeight(root->left);
    
    if(left == -1)
        return -1;
    
    int right = dfsHeight(root->right);

    if(right == -1)
        return -1;

    if(abs(left-right) > 1)
        return -1;
    
    return max(left,right) + 1;
}

bool isBalanced(Node *root){
    
    return dfsHeight(root) != -1;
}



int main(){

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(5);
    root->right->left = new Node(4);
    root->right->right = new Node(6);
    root->right->left->left = new Node(5);
    if(isBalanced(root))
        cout << "Balanced Tree" << endl;
    else
        cout << "Not Balanced Tree" << endl;

    return 0;

}