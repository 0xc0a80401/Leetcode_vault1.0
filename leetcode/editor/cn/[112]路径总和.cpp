//给你二叉树的根节点 root 和一个表示目标和的整数 targetSum 。判断该树中是否存在 根节点到叶子节点 的路径，这条路径上所有节点值相加等于目标和
// targetSum 。如果存在，返回 true ；否则，返回 false 。
//
// 叶子节点 是指没有子节点的节点。
//
//
//
// 示例 1：
//
//
//输入：root = [5,4,8,11,null,13,4,7,2,null,null,null,1], targetSum = 22
//输出：true
//解释：等于目标和的根节点到叶节点路径如上图所示。
//
//
// 示例 2：
//
//
//输入：root = [1,2,3], targetSum = 5
//输出：false
//解释：树中存在两条根节点到叶子节点的路径：
//(1 --> 2): 和为 3
//(1 --> 3): 和为 4
//不存在 sum = 5 的根节点到叶子节点的路径。
//
// 示例 3：
//
//
//输入：root = [], targetSum = 0
//输出：false
//解释：由于树是空的，所以不存在根节点到叶子节点的路径。
//
//
//
//
// 提示：
//
//
// 树中节点的数目在范围 [0, 5000] 内
// -1000 <= Node.val <= 1000
// -1000 <= targetSum <= 1000
//
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 1565 👎 0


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
// class Solution {
// private:
//     //除了根节点以外，路径上的节点和是否等于 targetSum.是在进入 dfs(cur, count) 之后才减去孩子节点的值
//     bool dfs(TreeNode* cur,int count) {
//         if (!cur->left&&!cur->right&&count==0) return true;
//         if (!cur->left&&!cur->right) return false;
//         if (cur->left) {
//             if (dfs(cur->left,count-cur->left->val)) {
//                 return true;
//             }
//         }
//         if (cur->right) {
//             if (dfs(cur->right,count-cur->right->val)) {
//                 return true;
//             }
//         }
//         return false;
//     }
// public:
//     bool hasPathSum(TreeNode* root, int targetSum) {
//         if (root==nullptr) {
//             return false;
//         }
//        return  dfs(root,targetSum-root->val);
//     }
// };

class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (root==nullptr) {
            return false;
        }

        // 此时栈里要放的是pair<节点指针，路径数值>
        stack<pair<TreeNode*,int>> st;
        st.push(pair<TreeNode*,int>(root,root->val));
        //return  dfs(root,targetSum-root->val);
        while (!st.empty()) {
            pair<TreeNode*,int> node=st.top();
            st.pop();
            if (!node.first->left&&!node.first->right&&node.second==targetSum) {
                return true;
            }
            if (node.first->right) {
                st.push(pair<TreeNode*,int>(node.first->right,node.second+node.first->right->val));
            }
            if (node.first->left) {
                st.push(pair<TreeNode*,int>(node.first->left,node.second+node.first->left->val));
            }
        }
        return false;




    }
};
//leetcode submit region end(Prohibit modification and deletion)
class solution {

public:
    bool haspathsum(TreeNode* root, int sum) {
        if (root == null) return false;
        // 此时栈里要放的是pair<节点指针，路径数值>
        stack<pair<TreeNode*, int>> st;
        st.push(pair<TreeNode*, int>(root, root->val));
        while (!st.empty()) {
            pair<TreeNode*, int> node = st.top();
            st.pop();
            // 如果该节点是叶子节点了，同时该节点的路径数值等于sum，那么就返回true
            if (!node.first->left && !node.first->right && sum == node.second) return true;

            // 右节点，压进去一个节点的时候，将该节点的路径数值也记录下来
            if (node.first->right) {
                st.push(pair<TreeNode*, int>(node.first->right, node.second + node.first->right->val));
            }

            // 左节点，压进去一个节点的时候，将该节点的路径数值也记录下来
            if (node.first->left) {
                st.push(pair<TreeNode*, int>(node.first->left, node.second + node.first->left->val));
            }
        }
        return false;
    }
};