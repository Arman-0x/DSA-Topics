/*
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
*/

class Solution {
  public:
    int totalcount(Node* root){
             if(root==NULL){
                return 0;
            }

            int count=1+totalcount(root->left)+totalcount(root->right);
            return count;
        }
        bool isCBT(Node* root, int i, int totalcount){
            if(root==NULL){
                return true;
            }

            if(i>=totalcount){
                return false;
            }
            else{
                bool left = isCBT(root->left,2*i+1,totalcount);
                bool right = isCBT(root->right,2*i+2,totalcount);
                return left&&right;
            }
        }
        
    bool isMaxOrder(Node* root){
        if(root->left==NULL && root->right==NULL){
            return true;
        }
        
        if(root->right==NULL){
            return root->data > root->left->data;
        }
        
        bool left = isMaxOrder(root->left);
        bool right = isMaxOrder(root->right);
        
        return (left&&right &&
        root->data > root->left->data && root->data > root->right->data);
    }
    bool isHeap(Node* root) {
        // code here
        int total = totalcount(root); 
               if(isCBT(root,0,total)&& isMaxOrder(root) ){
                   return true;
               }else{
                   return false;
               }
           }
    
};