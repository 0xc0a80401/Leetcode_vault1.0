//给你二叉树的根节点 root ，返回其节点值 自底向上的层序遍历 。 （即按从叶子节点所在层到根节点所在的层，逐层从左向右遍历） 
//
// 
//
// 示例 1： 
// 
// 
//输入：root = [3,9,20,null,null,15,7]
//输出：[[15,7],[9,20],[3]]
// 
//
// 示例 2： 
//
// 
//输入：root = [1]
//输出：[[1]]
// 
//
// 示例 3： 
//
// 
//输入：root = []
//输出：[]
// 
//
// 
//
// 提示： 
//
// 
// 树中节点数目在范围 [0, 2000] 内 
// -1000 <= Node.val <= 1000 
// 
//
// Related Topics 树 广度优先搜索 二叉树 👍 868 👎 0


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
class Solution {
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        queue<TreeNode*> queue;
        if (root!=nullptr)
            queue.push(root);
        vector<vector<int>> res;
        while (!queue.empty()) {
            int size=queue.size();
            vector<int> vec;//! vec is in while so it will be self destrotied;
            for (int i = 0; i < size; ++i) {
                TreeNode* m=queue.front();
                queue.pop();
                vec.push_back(m->val);
                if (m->left) {
                    queue.push(m->left);
                }
                if (m->right) {
                    queue.push(m->right);
                }
            }
            res.push_back(vec);
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
//leetcode submit region end(Prohibit modification and deletion)
