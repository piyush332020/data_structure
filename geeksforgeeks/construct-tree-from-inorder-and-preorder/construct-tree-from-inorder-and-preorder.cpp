/* Structure of a Tree Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    int findposition(vector<int> &inorder,int element,int n){
        for(int i=0;i<n;i++){
            if(inorder[i]==element) return i;
        }
        return -1;
        
    }
    Node* solve(vector<int> &inorder, vector<int> &preorder,int & preorderindex,int inorderstart,int inorderend){
        
        int n=inorder.size();
        if(preorderindex>=preorder.size() || inorderstart>inorderend){
            return NULL;
        }
        int element=preorder[preorderindex];
        preorderindex++;
        Node* root=new Node(element);
        int position=findposition(inorder,element,n);
        
        //recursive
        
        root->left=solve(inorder,preorder,preorderindex,inorderstart,position-1);
        root->right=solve(inorder,preorder,preorderindex,position+1,inorderend);
        return root;
        
        
    }
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        int preorderindex=0;
        int n=inorder.size();
        Node* ans=solve(inorder,preorder,preorderindex,0,n-1);
        return ans;
        
    }
};