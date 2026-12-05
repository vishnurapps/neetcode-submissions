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
    bool isBalanced(TreeNode* root) {
        if (root == nullptr){
            return true;
        }

        unordered_map<TreeNode*, int> height;
        stack<pair<TreeNode*, bool>> st;

        st.push({root, false});
        while(!st.empty()){
            auto[node, visited] = st.top();
            st.pop();

            if(node == nullptr){
                continue;
            }

            if(!visited){
                st.push({node, true});
                if(node->right != nullptr){
                    st.push({node->right, false});
                }
                if(node->left != nullptr){
                    st.push({node->left, false});
                }
            } else {
                int rightHeight = height[node->right];
                int leftHeight = height[node->left];
                if(abs(rightHeight - leftHeight) > 1){
                    return false;
                }
                height[node] = 1 + max(rightHeight, leftHeight);
            }
        }
        return true;
    }
};
