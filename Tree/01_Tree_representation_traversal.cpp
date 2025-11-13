#include<bits/stdc++.h>

using namespace std;

struct Node
{
    int val;
    Node *left;
    Node *right;
    Node(int data)
    {
        val = data;
        left = right = NULL;
    }
};

void preorder(Node* root)
{
    if(root==NULL)
        return;
    
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}


void inorder(Node* root)
{
    if(root == NULL)
        return;
    
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}


void postorder(Node* root)
{
    if(root == NULL)
      return;
    
    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
}

// Level order traversal using recursion

void levelOrderRec(Node* root, int level, vector<vector<int>> &ans){
    if(root == NULL)
        return;
        if(ans.size() <= level)
            ans.push_back({});
        
        ans[level].push_back(root->val);
        levelOrderRec(root->left,level+1,ans);
        levelOrderRec(root->right,level+1,ans); 
}

vector<vector<int>> levelOrder(Node* root){
    vector<vector<int>> ans;
    levelOrderRec(root,0,ans);
    return ans;
} 

// Level Order traversal using queue 

vector<vector<int>> levelOrderUsingQueue(Node* root){
    vector<vector<int>> ans;
    if(root==NULL)
        return ans;

    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int size = q.size();
        vector<int> level;
        for(int i=0; i< size; i++){
            Node* node = q.front();
            q.pop();
            level.push_back(node->val);
            if(node->left != NULL)
                q.push(node->left);
            if(node->right != NULL)
                q.push(node->right);                
        }
        ans.push_back(level);
    }

    return ans;
    
}

void printLevelOrder(vector<vector<int>> ans){
     for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    // Create binary tree
      //      1         
    //     / \       
    //    3   2      
    //          \   
    //           4 
    //          /  \
    //         6    5
    Node* root = new Node(1);
    root->left = new Node(3);
    root->right = new Node(2);
    root->right->right = new Node(4);
    root->right->right->left = new Node(6);
      root->right->right->right = new Node(5);

    cout << "Inorder traversal: ";
    inorder(root);
    cout << endl;

    cout << "Preorder traversal: ";
    preorder(root);
    cout << endl;

    cout << "Postorder traversal using Recursion: ";
    postorder(root);
    cout << endl;

    cout << "Level order traversal using Recursion: ";
    cout << endl;
    vector<vector<int>> ans = levelOrder(root);
    printLevelOrder(ans);

    cout << "Level order traversal using Iteration: ";
    cout << endl;
    vector<vector<int>> ans2 = levelOrderUsingQueue(root);
    printLevelOrder(ans2);
    return 0;
}