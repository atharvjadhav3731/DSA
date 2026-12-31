/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode* searchBST(struct TreeNode* root, int val) 
{
    while(root != NULL)
    {
        if(root -> val == val)
        {
            return root;
        }
        else if(val < root -> val)
        {
            root = root -> left;
        }
        else if(val > root -> val)
        {
            root = root -> right;
        }
    }
    return NULL;
}

