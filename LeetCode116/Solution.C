/**
 * Definition for a Node.
 * struct Node {
 *     int val;
 *     struct Node *left;
 *     struct Node *right;
 *     struct Node *next;
 * };
 */

struct Node* connect(struct Node* root) {
	
    if (root == NULL)
        return root;

    if (root -> left == NULL && root -> right == NULL)
        return root;
    
    if (root -> left != NULL)
        root -> left -> next = root -> right != NULL ? root -> right : NULL;
    
    if (root -> right != NULL && root -> next != NULL)
        root -> right -> next = root -> next -> left != NULL ? root -> next -> left : NULL;
    
    root -> left = connect(root -> left);
    root -> right = connect(root -> right);

    return root;
}