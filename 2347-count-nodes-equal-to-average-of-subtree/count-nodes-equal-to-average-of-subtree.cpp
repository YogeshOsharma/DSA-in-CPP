/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int count(TreeNode* root)
    {
        if(!root) return 0;
        return 1 + count(root->right) + count(root->left);
    }
    int sum(TreeNode* root)
    {
        if(!root) return 0;
        return root->val + sum(root->left) + sum(root->right);
    }

    int averageOfSubtree(TreeNode* root) {
        int c = 0;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty())
        {
            TreeNode* temp = q.front();
            q.pop();
            if(sum(temp)/count(temp)==temp->val) c++;
            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }
        return c;
    }
};