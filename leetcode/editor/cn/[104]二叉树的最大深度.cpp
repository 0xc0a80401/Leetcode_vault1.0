//给定一个二叉树 root ，返回其最大深度。 
//
// 二叉树的 最大深度 是指从根节点到最远叶子节点的最长路径上的节点数。 
//
// 
//
// 示例 1： 
//
// 
//
// 
//
// 
//输入：root = [3,9,20,null,null,15,7]
//输出：3
// 
//
// 示例 2： 
//
// 
//输入：root = [1,null,2]
//输出：2
// 
//
// 
//
// 提示： 
//
// 
// 树中节点的数量在 [0, 10⁴] 区间内。 
// -100 <= Node.val <= 100 
// 
//
// Related Topics 树 深度优先搜索 广度优先搜索 二叉树 👍 2174 👎 0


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
//法一递归：深度 = max(左子树, 右子树) + 1
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0;
        return max(maxDepth(root->left), maxDepth(root->right)) + 1;
    }
};

//法二BFS：逐层计数，数完所有层 = 最大深度
//（原文件是 111 最小深度的代码，去掉早返回后恰好算成最大深度，函数名却是 minDepth，已修正）
// class Solution {
// public:
//     int maxDepth(TreeNode* root) {
//         if (root == nullptr) return 0;
//         queue<TreeNode*> que;
//         que.push(root);
//         int depth = 0;
//         while (!que.empty()) {
//             int size = que.size();   // 每层重新取，放 while 外只能快照一次
//             depth++;
//             for (int i = 0; i < size; ++i) {
//                 TreeNode* m = que.front();
//                 que.pop();
//                 if (m->left) que.push(m->left);
//                 if (m->right) que.push(m->right);
//             }
//         }
//         return depth;
//     }
// };
//leetcode submit region end(Prohibit modification and deletion)
