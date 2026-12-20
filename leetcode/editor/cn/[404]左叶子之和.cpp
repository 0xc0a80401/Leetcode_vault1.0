//给定二叉树的根节点 root ，返回所有左叶子之和。 
//
// 
//
// 示例 1： 
//
// 
//
// 
//输入: root = [3,9,20,null,null,15,7] 
//输出: 24 
//解释: 在这个二叉树中，有两个左叶子，分别是 9 和 15，所以返回 24
// 
//
// 示例 2: 
//
// 
//输入: root = [1]
//输出: 0
// 
//
// 
//
// 提示: 
//
// 
// 节点数在 [1, 1000] 范围内 
// -1000 <= Node.val <= 1000 
// 
//
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 821 👎 0


//leetcode submit region begin(Prohibit modification and deletion)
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
/// origin:“左边先按普通子树算，发现左孩子自己就是光棍，就把左边的数改成他本人；右边照常算；最后两边相加。”
/// new
// class Solution {
// public:
//     int sumOfLeftLeaves(TreeNode* root) {
//         if (root==nullptr) {
//             return 0;
//         }
//         int leftvalue=0;
//         int rightvalue=0;
//         if (root->left) {
//             if (!root->left->left&& !root->left->right) {
//                 leftvalue=root->left->val;
//             } else {
//                 leftvalue=sumOfLeftLeaves(root->left);
//             }
//         }
//         rightvalue=sumOfLeftLeaves(root->right);
//         return leftvalue+rightvalue;
//     }
// };


class Solution {
public:
    int sumOfLeftLeaves(TreeNode* root) {
        if (root==nullptr) {
            return 0;
        }
        stack<TreeNode*> st;
        st.push(root);
        int res=0;
        while (!st.empty()) {
            TreeNode* node=st.top();
            st.pop();
            if (node->left!=nullptr&&node->left->left==nullptr&&node->left->right==nullptr) {
                res+=node->left->val;
            }
            if (node->right) {
                st.push(node->right);
            }
            if (node->left) {
                st.push(node->left);
            }
        }

        return res;
    }


};
//leetcode submit region end(Prohibit modification and deletion)
if (root == NULL) return 0;
st.push(root);
int result = 0;
while (!st.empty()) {
    TreeNode* node = st.top(); st.pop();     // 取出一个节点，它被处理一次

    // 看“node 的左孩子”是不是叶子
    if (node->left != NULL &&
        node->left->left == NULL && node->left->right == NULL) {
        result += node->left->val;          // 是，就把“左孩子”的值加上
        }

    if (node->right) st.push(node->right);  // 先压右
    if (node->left)  st.push(node->left);   // 再压左（后进先出 → 左先被处理）
}
return result;
