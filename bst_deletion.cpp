


void deletenode(node* root,int key){

  if(!root) return null;
  if(root->data>key) root->left=deletenode(root->left,key);
  if(root->data<key) root->right=deletenode(root->right,key);
  else {
    // this node is going to delte
    // if its a leaf node
    if(!root->left && !root->right) {
         delete root;
         return null;
    }
    else if(!root->right){
        Node* temp=root->left;
        delete root;
        return temp;
      
    }
    else if(!root->left){
       Node* temp=root->right;
       delete root;
        return temp;
      
    }
    else {
      Node* child=root->left;
      Node* parent=root;
      while(child->right){
        parent=child;
        child=child->right;
      }
      if(root!=parent){
         parent->right=child->left;
         child->left=root->left;
         child->right=root->right;
        delete root;
        return child;
        
      }else {
        // exception case
        child->right=root->right;
        delete root;
        return root;
  }
}
