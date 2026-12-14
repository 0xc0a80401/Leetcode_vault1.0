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
//法一递归
// class Solution {
// public:
//     vector<int> postorderTraversal(TreeNode* root) {
//         vector<int> res;
//         traversal(root,res);
//         return res;
//     }
//     void traversal(TreeNode* cur,vector<int>& ver){
//         if(cur==nullptr)
//             return;
//         traversal(cur->left,ver);
//         traversal(cur->right,ver);
//         ver.push_back(cur->val);
//     }
// };
//法二迭代（非递归）！
//前序原版：根、左、右  如果改成：根、右、左，再把整个结果反转，就得到：左、右、根，也就是后序。
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
    stack<TreeNode*> st;
    vector<int> result;
    if (root==nullptr)
      return result;
    st.push(root);
    while (!st.empty()) {
          auto node = st.top();
          st.pop();
          result.push_back(node->val);
          // 先压左，再压右 → 弹出顺序：根、右、左
          if (node->left) st.push(node->left);
          if (node->right) st.push(node->right);
    }
    reverse(result.begin(), result.end());
    return result;
   }
};

//leetcode submit region end(Prohibit modification and deletion)
